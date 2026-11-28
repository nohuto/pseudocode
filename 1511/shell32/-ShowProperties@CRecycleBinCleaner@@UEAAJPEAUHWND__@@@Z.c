/*
 * XREFs of ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x18032DFE0
 * Callers:
 *     <none>
 * Callees:
 *     SHCloneSpecialIDList @ 0x1800DB780 (SHCloneSpecialIDList.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CRecycleBinCleaner::ShowProperties(CRecycleBinCleaner *this, HWND a2)
{
  LPITEMIDLIST v3; // rbx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  v3 = SHCloneSpecialIDList(a2, 10, 1);
  if ( v3 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = a2;
    pExecInfo.lpVerb = L"open";
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 4;
    pExecInfo.lpIDList = v3;
    ShellExecuteExW(&pExecInfo);
    CoTaskMemFree(v3);
  }
  return 0LL;
}
