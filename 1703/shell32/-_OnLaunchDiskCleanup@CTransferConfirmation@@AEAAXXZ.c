/*
 * XREFs of ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1803729A8
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x180372874 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     LaunchDiskCleanup @ 0x18020342C (LaunchDiskCleanup.c)
 */

void __fastcall CTransferConfirmation::_OnLaunchDiskCleanup(CTransferConfirmation *this)
{
  int DriveNumberW; // eax
  __int64 v2; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 96) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**((_QWORD **)this + 36) + 40LL))(
           *((_QWORD *)this + 36),
           2147844096LL,
           &pszPath) >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      LaunchDiskCleanup(v2, DriveNumberW, 0);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
}
