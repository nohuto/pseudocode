/*
 * XREFs of ?_GetDevicePropertyName@CDisplayData@@CA_NPEAXPEAU_SP_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAY0EAA@G@Z @ 0x1800DE358
 * Callers:
 *     ?_ReplaceWithFriendlyMonitorName@CDisplayData@@CAXPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DFE18 (-_ReplaceWithFriendlyMonitorName@CDisplayData@@CAXPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDisplayData::_GetDevicePropertyName(
        HDEVINFO DeviceInfoSet,
        PSP_DEVINFO_DATA DeviceInfoData,
        DEVPROPKEY *PropertyKey,
        PBYTE PropertyBuffer)
{
  DWORD RequiredSize; // [rsp+40h] [rbp-18h] BYREF
  DEVPROPTYPE PropertyType[5]; // [rsp+44h] [rbp-14h] BYREF

  PropertyType[0] = 0;
  RequiredSize = 1024;
  return !SetupDiGetDevicePropertyW(DeviceInfoSet, DeviceInfoData, PropertyKey, PropertyType, 0LL, 0, &RequiredSize, 0)
      && RequiredSize < 0x400
      && SetupDiGetDevicePropertyW(
           DeviceInfoSet,
           DeviceInfoData,
           PropertyKey,
           PropertyType,
           PropertyBuffer,
           RequiredSize,
           0LL,
           0);
}
