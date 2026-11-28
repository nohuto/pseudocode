/*
 * XREFs of ?_GetDisplayTargetName@CDisplayData@@CAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DE404
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800DEDA4 (-_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z.c)
 * Callees:
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?_ReplaceWithFriendlyMonitorName@CDisplayData@@CAXPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DFE18 (-_ReplaceWithFriendlyMonitorName@CDisplayData@@CAXPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 */

__int64 __fastcall CDisplayData::_GetDisplayTargetName(LUID a1, UINT32 a2, struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a3)
{
  unsigned __int32 DeviceInfo; // ebx

  if ( !a3 )
    return 87LL;
  memset_0(a3, 0, sizeof(struct DISPLAYCONFIG_TARGET_DEVICE_NAME));
  a3->header.adapterId = a1;
  a3->header.id = a2;
  a3->header.size = 420;
  a3->header.type = DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_NAME;
  DeviceInfo = DisplayConfigGetDeviceInfo(&a3->header);
  if ( !DeviceInfo )
    CDisplayData::_ReplaceWithFriendlyMonitorName(a3);
  return DeviceInfo;
}
