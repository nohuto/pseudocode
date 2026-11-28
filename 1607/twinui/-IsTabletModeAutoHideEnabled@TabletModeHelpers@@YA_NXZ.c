/*
 * XREFs of ?IsTabletModeAutoHideEnabled@TabletModeHelpers@@YA_NXZ @ 0x180066378
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000ACD0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z @ 0x180071750 (-SetVisible@CEdgeUiInput@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@Z @ 0x1800D7F9C (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@W4ServiceReportingKind@12@_K@.c)
 *     SHRegGetUSDWORDW @ 0x1801894EC (SHRegGetUSDWORDW.c)
 */

bool __fastcall TabletModeHelpers::IsTabletModeAutoHideEnabled(TabletModeHelpers *this, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 2;
  wil::details::ReportUsageToService(
    5284127LL,
    &`wil::Feature<__WilFeatureTraits_Feature_TabletModeAutohide>::GetFeaturePropertyCache'::`2'::data,
    a3);
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode") != 0;
}
