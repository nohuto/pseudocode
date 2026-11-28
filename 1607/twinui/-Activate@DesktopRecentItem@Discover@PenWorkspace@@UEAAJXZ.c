/*
 * XREFs of ?Activate@DesktopRecentItem@Discover@PenWorkspace@@UEAAJXZ @ 0x180459210
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall PenWorkspace::Discover::DesktopRecentItem::Activate(PenWorkspace::Discover::DesktopRecentItem *this)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.hwnd = 0LL;
  pExecInfo.lpDirectory = 0LL;
  pExecInfo.lpVerb = L"open";
  pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 6);
  pExecInfo.lpParameters = (LPCWSTR)*((_QWORD *)this + 9);
  pExecInfo.cbSize = 112;
  pExecInfo.fMask = 1024;
  pExecInfo.nShow = 5;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0LL;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError > 0 )
    v3 = (unsigned __int16)LastError | 0x80070000;
  if ( (v3 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x69,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\recentitem.cpp",
      (const char *)v3);
  return v3;
}
