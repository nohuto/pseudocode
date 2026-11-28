/*
 * XREFs of ?Activate@DesktopRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x180373340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

__int64 __fastcall PenWorkspace::Discover::DesktopRecentItem::Activate(PenWorkspace::Discover::DesktopRecentItem *this)
{
  signed int LastError; // eax
  HRESULT v3; // ebx
  _SHELLEXECUTEINFOW execInfo; // [rsp+20h] [rbp-78h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(&execInfo.fMask, 0, 0x6CuLL);
  execInfo.hwnd = 0LL;
  execInfo.lpDirectory = 0LL;
  execInfo.lpVerb = L"open";
  execInfo.lpFile = this->m_appID._pszStringData;
  execInfo.lpParameters = this->m_path._pszStringData;
  execInfo.cbSize = 112;
  execInfo.fMask = 1024;
  execInfo.nShow = 5;
  if ( ShellExecuteExW(&execInfo) )
    return 0LL;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError > 0 )
    v3 = (unsigned __int16)LastError | 0x80070000;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x69u, "shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp", v3);
  return (unsigned int)v3;
}
