/*
 * XREFs of ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A70
 * Callers:
 *     ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x18001B2D8 (-_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x180069880 (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z @ 0x18008D068 (-GetDPIAdjustedLogicalSize@@YAHPEAUHWND__@@HW4ALF_FLAGS@@@Z.c)
 *     ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B8A70 (-OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z @ 0x1804D15C0 (-ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z.c)
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z @ 0x1804D1650 (-ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180094D44 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHPhysicalToLogicalDPI(HWND a1, int *a2, int *a3)
{
  int nDenominator; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  SHComputeDPI(a1, &nDenominator, &v6);
  if ( a2 )
    *a2 = MulDiv(*a2, 96, nDenominator);
  if ( a3 )
    *a3 = MulDiv(*a3, 96, v6);
}
