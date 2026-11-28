/*
 * XREFs of ?_PathFromViewIndex@CDisplayData@@AEAAPEAUDISPLAYCONFIG_PATH_INFO@@H_N0@Z @ 0x1800DAA08
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D3530 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z @ 0x1800D4020 (-GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z.c)
 *     ?IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z @ 0x1800D5400 (-IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z.c)
 *     ?IsPrimaryView@CDisplayData@@QEAA_NH@Z @ 0x1800D55CC (-IsPrimaryView@CDisplayData@@QEAA_NH@Z.c)
 * Callees:
 *     ?_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z @ 0x1800DB34C (-_ViewDataFromViewIndex@CDisplayData@@AEAAPEAU_ViewData@@H_N@Z.c)
 */

struct DISPLAYCONFIG_PATH_INFO *__fastcall CDisplayData::_PathFromViewIndex(CDisplayData *this, int a2, bool a3)
{
  return (struct DISPLAYCONFIG_PATH_INFO *)(*((_QWORD *)this + 7)
                                          + 72LL * *((int *)CDisplayData::_ViewDataFromViewIndex(this, a2, a3) + 3));
}
