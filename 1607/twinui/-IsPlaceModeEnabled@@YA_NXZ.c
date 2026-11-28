/*
 * XREFs of ?IsPlaceModeEnabled@@YA_NXZ @ 0x1800447D0
 * Callers:
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N@Z @ 0x18005868C (-SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEA_N.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z @ 0x1801A4A68 (-InitFromRegistryValue@@YA_NPEAUHKEY__@@PEBG1W4TRIBIT@@PEAW42@@Z.c)
 */

__int64 __fastcall IsPlaceModeEnabled(__int64 a1)
{
  if ( (dword_1807811C8 & 1) == 0 )
  {
    dword_1807811C8 |= 1u;
    dword_1807811CC = IsPPIEdition() + 1;
  }
  return InitFromRegistryValue(
           a1,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\WindowArrangement\\PlaceMode",
           L"Enabled");
}
