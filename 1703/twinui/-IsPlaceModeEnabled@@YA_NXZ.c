/*
 * XREFs of ?IsPlaceModeEnabled@@YA_NXZ @ 0x1804AE658
 * Callers:
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z @ 0x18045CE04 (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUt.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1800CD500 (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall IsPlaceModeEnabled(HKEY__ *a1)
{
  TRIBIT v1; // r9d

  if ( (dword_180687470 & 1) != 0 )
  {
    v1 = s_tbDefault;
  }
  else
  {
    dword_180687470 |= 1u;
    v1 = IsPPIEdition() + 1;
    s_tbDefault = v1;
  }
  return InitFromRegistryValue(a1, c_szRegPathPlaceMode, L"Enabled", v1, &s_tbEnabled);
}
