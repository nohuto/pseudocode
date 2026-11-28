/*
 * XREFs of InvokeFolderPidl @ 0x1802A2028
 * Callers:
 *     SHHelpShortcuts_RunDLL_Common @ 0x1802954AC (SHHelpShortcuts_RunDLL_Common.c)
 * Callees:
 *     SHCloneSpecialIDList @ 0x1800919A0 (SHCloneSpecialIDList.c)
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall InvokeFolderPidl(LPITEMIDLIST csidl)
{
  unsigned int Error; // ebx
  LPITEMIDLIST v3; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  Error = 0;
  v3 = 0LL;
  if ( ((unsigned __int64)csidl & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v3 = SHCloneSpecialIDList(0LL, (int)csidl, 0);
    csidl = v3;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpClass = L"Folder";
  pExecInfo.fMask = 261;
  pExecInfo.lpIDList = csidl;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
    Error = ResultFromKnownLastError();
  CoTaskMemFree(v3);
  return Error;
}
