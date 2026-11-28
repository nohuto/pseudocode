/*
 * XREFs of ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DFD10
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?GetICMMonitorName@CDisplayData@@QEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800D90F4 (-GetICMMonitorName@CDisplayData@@QEAA-BV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z @ 0x1800D9510 (-GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z.c)
 *     ?IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z @ 0x1800DA7F0 (-IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800DA9B8 (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 * Callees:
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DED78 (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

struct DISPLAYCONFIG_PATH_INFO *__fastcall CDisplayData::_PathFromViewIndex(CDisplayData *this, int a2)
{
  return (struct DISPLAYCONFIG_PATH_INFO *)(*((_QWORD *)this + 7)
                                          + 72LL * *((int *)CDisplayData::_ViewDataFromViewIndex(this, a2) + 3));
}
