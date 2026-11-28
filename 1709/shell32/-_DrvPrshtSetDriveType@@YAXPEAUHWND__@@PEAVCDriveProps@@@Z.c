/*
 * XREFs of ?_DrvPrshtSetDriveType@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180265C34
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180265200 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265424 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265854 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall _DrvPrshtSetDriveType(HWND hDlg, struct CDriveProps *a2)
{
  __int64 v2; // rax
  WCHAR String[80]; // [rsp+20h] [rbp-B8h] BYREF

  v2 = *(_QWORD *)a2;
  String[0] = 0;
  if ( (*(int (__fastcall **)(struct CDriveProps *, WCHAR *, __int64))(v2 + 16))(a2, String, 80LL) >= 0 )
    SetDlgItemTextW(hDlg, 14402, String);
}
