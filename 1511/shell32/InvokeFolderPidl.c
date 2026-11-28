/*
 * XREFs of InvokeFolderPidl @ 0x180245574
 * Callers:
 *     SHHelpShortcuts_RunDLL_Common @ 0x18023CCCC (SHHelpShortcuts_RunDLL_Common.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHCloneSpecialIDList @ 0x1800DB780 (SHCloneSpecialIDList.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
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
