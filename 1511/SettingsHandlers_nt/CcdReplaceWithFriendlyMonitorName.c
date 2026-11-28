/*
 * XREFs of CcdReplaceWithFriendlyMonitorName @ 0x18020E260
 * Callers:
 *     ?CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x18020E0E8 (-CcdGetDisplayTargetName@@YAJU_LUID@@IPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x18020BA18 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CcdGetDevicePropertyName @ 0x18020DE6C (CcdGetDevicePropertyName.c)
 */

__int64 __fastcall CcdReplaceWithFriendlyMonitorName(__int64 a1)
{
  HDEVINFO DeviceInfoList; // rbx
  char *v3; // r8
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+30h] [rbp-D0h] BYREF
  _SP_DEVICE_INTERFACE_DATA DeviceInterfaceData; // [rsp+50h] [rbp-B0h] BYREF
  BYTE PropertyBuffer[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v8[2046]; // [rsp+72h] [rbp-8Eh] BYREF
  wchar_t String2; // [rsp+870h] [rbp+770h] BYREF
  _BYTE v10[2046]; // [rsp+872h] [rbp+772h] BYREF
  wchar_t String1; // [rsp+1070h] [rbp+F70h] BYREF
  _BYTE v12[2046]; // [rsp+1072h] [rbp+F72h] BYREF

  *(_WORD *)PropertyBuffer = 0;
  DeviceInfoList = SetupDiCreateDeviceInfoList(0LL, 0LL);
  memset_0(v8, 0, sizeof(v8));
  if ( DeviceInfoList != (HDEVINFO)-1LL )
  {
    DeviceInterfaceData.cbSize = 32;
    memset(&DeviceInterfaceData.InterfaceClassGuid, 0, 28);
    if ( SetupDiOpenDeviceInterfaceW(DeviceInfoList, (PCWSTR)(a1 + 164), 0, &DeviceInterfaceData) )
    {
      DeviceInfoData.cbSize = 32;
      memset(&DeviceInfoData.ClassGuid, 0, 28);
      if ( SetupDiGetDeviceInterfaceDetailA(DeviceInfoList, &DeviceInterfaceData, 0LL, 0, 0LL, &DeviceInfoData)
        || GetLastError() == 122 )
      {
        String2 = 0;
        memset_0(v10, 0, sizeof(v10));
        if ( CcdGetDevicePropertyName(
               DeviceInfoList,
               &DeviceInfoData,
               (DEVPROPKEY *)&DEVPKEY_Device_HardwareIds,
               (PBYTE)&String2) )
        {
          String1 = 0;
          memset_0(v12, 0, sizeof(v12));
          if ( CcdGetDevicePropertyName(
                 DeviceInfoList,
                 &DeviceInfoData,
                 (DEVPROPKEY *)&DEVPKEY_Device_MatchingDeviceId,
                 (PBYTE)&String1)
            && !_wcsicmp(&String1, &String2)
            && !CcdGetDevicePropertyName(DeviceInfoList, &DeviceInfoData, (DEVPROPKEY *)&DEVPKEY_NAME, PropertyBuffer) )
          {
            *(_WORD *)PropertyBuffer = 0;
          }
        }
      }
      SetupDiDeleteDeviceInterfaceData(DeviceInfoList, &DeviceInterfaceData);
    }
    SetupDiDestroyDeviceInfoList(DeviceInfoList);
  }
  v3 = (char *)PropertyBuffer;
  if ( !*(_WORD *)PropertyBuffer )
    v3 = (char *)(a1 + 36);
  return StringCbCopyW((char *)(a1 + 164), 0x100uLL, v3);
}
