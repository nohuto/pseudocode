/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x1803E8978
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803E84C0 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        const wchar_t *pszDeviceInterfaceClassGuid,
        const _DEVPROPKEY *devPropKey,
        bool *pfDeviceBooleanValue)
{
  int v3; // eax
  int ObjectProperties; // ebx

  v3 = dword_180687434;
  *pfDeviceBooleanValue = 0;
  if ( (v3 & 1) == 0 )
  {
    s_rgDeviceInstanceIdKeys[0].Store = DEVPROP_STORE_SYSTEM;
    s_rgDeviceInstanceIdKeys[0].LocaleName = 0LL;
    dword_180687434 = v3 | 1;
    s_rgDeviceInstanceIdKeys[0].Key = DEVPKEY_Device_InstanceId;
  }
  ObjectProperties = DevGetObjectProperties(1LL, pszDeviceInterfaceClassGuid, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
