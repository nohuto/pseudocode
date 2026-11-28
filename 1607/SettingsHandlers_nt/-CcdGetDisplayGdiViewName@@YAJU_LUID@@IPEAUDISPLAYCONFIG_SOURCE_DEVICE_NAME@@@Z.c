/*
 * XREFs of ?CcdGetDisplayGdiViewName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_SOURCE_DEVICE_NAME@@@Z @ 0x18027F550
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?GetICMMonitorName@CDisplayData@@QEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@Z @ 0x1800D90F4 (-GetICMMonitorName@CDisplayData@@QEAA-BV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@.c)
 *     ?GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z @ 0x1800D9510 (-GetViewDisplaySettings@CDisplayData@@UEAAJHPEAPEAUIDisplaySettings@@@Z.c)
 *     ?IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z @ 0x1800DA7F0 (-IsAdvancedSettingsAvailable@CDisplayData@@UEAAHH@Z.c)
 *     ?_AddEnabledView@CDisplayData@@AEAAXHH_N@Z @ 0x1800DC648 (-_AddEnabledView@CDisplayData@@AEAAXHH_N@Z.c)
 *     ?_GetPathOrientations@CDisplayData@@AEAAXHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z @ 0x1800DE7A0 (-_GetPathOrientations@CDisplayData@@AEAAXHPEAW4tagDISPLAY_SUPPORTED_ORIENTATIONS@@PEAH@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

LONG __fastcall CcdGetDisplayGdiViewName(LUID a1, UINT32 a2, struct DISPLAYCONFIG_SOURCE_DEVICE_NAME *a3)
{
  if ( !a3 )
    return 87;
  memset_0(a3, 0, sizeof(struct DISPLAYCONFIG_SOURCE_DEVICE_NAME));
  a3->header.adapterId = a1;
  a3->header.id = a2;
  a3->header.size = 84;
  a3->header.type = DISPLAYCONFIG_DEVICE_INFO_GET_SOURCE_NAME;
  return DisplayConfigGetDeviceInfo(&a3->header);
}
