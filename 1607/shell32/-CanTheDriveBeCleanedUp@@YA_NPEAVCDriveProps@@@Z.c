/*
 * XREFs of ?CanTheDriveBeCleanedUp@@YA_NPEAVCDriveProps@@@Z @ 0x180312054
 * Callers:
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180313160 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803145A8 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     GetDiskCleanupPath @ 0x1802B44D8 (GetDiskCleanupPath.c)
 */

char __fastcall CanTheDriveBeCleanedUp(struct CDriveProps *a1)
{
  __int64 v1; // rax
  char v2; // bl
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0;
  v4 = 16;
  if ( (*(int (__fastcall **)(struct CDriveProps *, int *))(v1 + 56))(a1, &v4) >= 0 && (v4 & 0x10) != 0 )
    return (unsigned int)GetDiskCleanupPath(0LL, 0) != 0;
  return v2;
}
