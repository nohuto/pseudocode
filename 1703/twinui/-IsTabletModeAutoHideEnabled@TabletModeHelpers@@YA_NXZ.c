/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x180252468
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000A4E0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180088080 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x18007E584 (SHRegGetUSDWORDW.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabletModeAutohide@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180252548 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabletModeAutohide@@@wil@@CAX_NW4Rep.c)
 */

bool __fastcall TabletModeHelpers::IsTabletModeAutoHideEnabled(bool a1, wil::ReportingKind a2, unsigned __int64 a3)
{
  wil::Feature<__WilFeatureTraits_Feature_TabletModeAutohide>::ReportUsageToService(a1, a2, a3);
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode",
                         0) != 0;
}
