/*
 * XREFs of ?CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x18020E0E8
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D3530 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 *     ?_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z @ 0x1800D99E4 (-_GetViewOptionForceText@CDisplayData@@AEAAPEAGH@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     CcdReplaceWithFriendlyMonitorName @ 0x18020E260 (CcdReplaceWithFriendlyMonitorName.c)
 */

__int64 __fastcall CcdGetDisplayTargetName(LUID a1, UINT32 a2, struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a3)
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
    CcdReplaceWithFriendlyMonitorName(a3);
  return DeviceInfo;
}
