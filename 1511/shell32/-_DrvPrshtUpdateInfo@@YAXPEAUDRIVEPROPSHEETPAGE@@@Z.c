/*
 * XREFs of ?_DrvPrshtUpdateInfo@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C97FC
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802C8940 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C8B44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     ?_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C8E28 (-_DrvPrshtCreateSizeThread@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 */

void __fastcall _DrvPrshtUpdateInfo(struct DRIVEPROPSHEETPAGE *a1)
{
  _DrvPrshtCreateSizeThread(a1);
  _DrvPrshtSetDriveType(*((HWND *)a1 + 16), *((struct CDriveProps **)a1 + 14));
}
