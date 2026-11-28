/*
 * XREFs of GetDiskCleanupPath @ 0x1802033C4
 * Callers:
 *     ?_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x1801864A4 (-_SetupForDiskFull@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802019BC (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x18020342C (LaunchDiskCleanup.c)
 *     SHELL32_GetDiskCleanupPath @ 0x1802609D0 (SHELL32_GetDiskCleanupPath.c)
 *     ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x18026621C (-CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetDiskCleanupPath(_WORD *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
    *a1 = 0;
  v4 = 2 * a2;
  LOBYTE(v2) = (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, _WORD *, int *))SKGetValueW)(
                      2LL,
                      L"MyComputer\\cleanuppath",
                      0LL,
                      0LL,
                      a1,
                      &v4) >= 0;
  return v2;
}
