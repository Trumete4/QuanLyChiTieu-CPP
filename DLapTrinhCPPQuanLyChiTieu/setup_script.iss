; Kịch bản đóng gói ứng dụng Quản Lý Chi Tiêu bằng Inno Setup
[Setup]
PrivilegesRequired=lowest
AppId={{A8F3C210-9B4E-4D12-8E7A-3C5F91B2D401}
AppName=Quản Lý Chi Tiêu Cá Nhân
AppVersion=1.0.0
AppPublisher=Sinh Viên Điện Tử Viễn Thông
DefaultDirName={autopf}\QuanLyChiTieu
DefaultGroupName=Quản Lý Chi Tiêu
AllowNoIcons=yes
OutputDir=Output
OutputBaseFilename=Setup_QuanLyChiTieu
SetupIconFile=app.ico
UninstallDisplayIcon={app}\QuanLyChiTieu.exe
Compression=lzma2
SolidCompression=yes
WizardStyle=modern
ArchitecturesAllowed=x64
ArchitecturesInstallIn64BitMode=x64

[Languages]
Name: "english"; MessagesFile: "compiler:Default.isl"

[Tasks]
Name: "desktopicon"; Description: "{cm:CreateDesktopIcon}"; GroupDescription: "{cm:AdditionalIcons}"

[Files]
; 1. Đóng gói file thực thi chính và icon vào thư mục cài đặt {app}
Source: "QuanLyChiTieu.exe"; DestDir: "{app}"; Flags: ignoreversion
Source: "app.ico"; DestDir: "{app}"; Flags: ignoreversion
; 2. Đóng gói toàn bộ thư mục font chữ đi kèm
Source: "fonts\*"; DestDir: "{app}\fonts"; Flags: ignoreversion recursesubdirs createallsubdirs


[Icons]
Name: "{group}\Quản Lý Chi Tiêu"; Filename: "{app}\QuanLyChiTieu.exe"; IconFilename: "{app}\app.ico"
Name: "{group}\Gỡ cài đặt Quản Lý Chi Tiêu"; Filename: "{uninstallexe}"
Name: "{autodesktop}\Quản Lý Chi Tiêu"; Filename: "{app}\QuanLyChiTieu.exe"; IconFilename: "{app}\app.ico"; Tasks: desktopicon

[Run]
Filename: "{app}\QuanLyChiTieu.exe"; Description: "{cm:LaunchProgram,Quản Lý Chi Tiêu}"; Flags: nowait postinstall skipifsilent
[UninstallDelete]
Type: filesandordirs; Name: "{app}"
Type: filesandordirs; Name: "{userappdata}\QuanLyChiTieu"