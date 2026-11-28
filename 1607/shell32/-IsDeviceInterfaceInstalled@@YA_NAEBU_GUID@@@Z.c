/*
 * XREFs of ?IsDeviceInterfaceInstalled@@YA_NAEBU_GUID@@@Z @ 0x18032380C
 * Callers:
 *     ?TaskCondEval_IsAuxDisplayConnected@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180323DB0 (-TaskCondEval_IsAuxDisplayConnected@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180323DE0 (-TaskCondEval_IsAuxDisplayConnectedAndAutoWakeEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsProximityProviderAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x180332C10 (-TaskCondEval_IsProximityProviderAvailable@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

bool __fastcall IsDeviceInterfaceInstalled(const struct _GUID *a1)
{
  bool v2; // bl
  __int64 DeviceInfoList; // rax
  __int64 v4; // rdi
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[44]; // [rsp+34h] [rbp-44h] BYREF

  v2 = 0;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0LL, 16LL, 0LL, 0LL) )
    {
      v6 = 48;
      memset_0(v7, 0, sizeof(v7));
      v2 = (unsigned int)DevObjEnumDeviceInfo(v4, 0LL, &v6) != 0;
    }
    DevObjDestroyDeviceInfoList(v4);
  }
  return v2;
}
