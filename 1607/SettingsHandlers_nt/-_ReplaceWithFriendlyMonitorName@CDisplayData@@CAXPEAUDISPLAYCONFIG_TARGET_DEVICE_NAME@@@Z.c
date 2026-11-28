/*
 * XREFs of ?_ReplaceWithFriendlyMonitorName@CDisplayData@@CAXPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DFE18
 * Callers:
 *     ?_GetDisplayTargetName@CDisplayData@@CAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x1800DE404 (-_GetDisplayTargetName@CDisplayData@@CAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x1800DC390 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetDevicePropertyName@CDisplayData@@CA_NPEAXPEAU_SP_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAY0EAA@G@Z @ 0x1800DE358 (-_GetDevicePropertyName@CDisplayData@@CA_NPEAXPEAU_SP_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAY0EAA@G@.c)
 */

void __fastcall CDisplayData::_ReplaceWithFriendlyMonitorName(struct DISPLAYCONFIG_TARGET_DEVICE_NAME *a1)
{
  HDEVINFO DeviceInfoList; // rbx
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+30h] [rbp-D0h] BYREF
  _SP_DEVICE_INTERFACE_DATA DeviceInterfaceData; // [rsp+50h] [rbp-B0h] BYREF
  BYTE PropertyBuffer[2048]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t String2[1024]; // [rsp+870h] [rbp+770h] BYREF
  wchar_t String1[1024]; // [rsp+1070h] [rbp+F70h] BYREF

  DeviceInfoList = SetupDiCreateDeviceInfoList(0LL, 0LL);
  memset_0(PropertyBuffer, 0, sizeof(PropertyBuffer));
  if ( DeviceInfoList != (HDEVINFO)-1LL )
  {
    DeviceInterfaceData.cbSize = 32;
    memset(&DeviceInterfaceData.InterfaceClassGuid, 0, 28);
    if ( SetupDiOpenDeviceInterfaceW(DeviceInfoList, a1->monitorDevicePath, 0, &DeviceInterfaceData) )
    {
      DeviceInfoData.cbSize = 32;
      memset(&DeviceInfoData.ClassGuid, 0, 28);
      if ( SetupDiGetDeviceInterfaceDetailW(DeviceInfoList, &DeviceInterfaceData, 0LL, 0, 0LL, &DeviceInfoData)
        || GetLastError() == 122 )
      {
        memset_0(String2, 0, sizeof(String2));
        if ( CDisplayData::_GetDevicePropertyName(
               DeviceInfoList,
               &DeviceInfoData,
               (DEVPROPKEY *)&DEVPKEY_Device_HardwareIds,
               (PBYTE)String2) )
        {
          memset_0(String1, 0, sizeof(String1));
          if ( CDisplayData::_GetDevicePropertyName(
                 DeviceInfoList,
                 &DeviceInfoData,
                 (DEVPROPKEY *)&DEVPKEY_Device_MatchingDeviceId,
                 (PBYTE)String1)
            && !_wcsicmp(String1, String2)
            && !CDisplayData::_GetDevicePropertyName(
                  DeviceInfoList,
                  &DeviceInfoData,
                  (DEVPROPKEY *)&DEVPKEY_NAME,
                  PropertyBuffer) )
          {
            *(_WORD *)PropertyBuffer = 0;
          }
        }
      }
      SetupDiDeleteDeviceInterfaceData(DeviceInfoList, &DeviceInterfaceData);
    }
    SetupDiDestroyDeviceInfoList(DeviceInfoList);
  }
  if ( *(_WORD *)PropertyBuffer )
    StringCbCopyW((char *)a1->monitorFriendlyDeviceName, 0x80uLL, (char *)PropertyBuffer);
}
