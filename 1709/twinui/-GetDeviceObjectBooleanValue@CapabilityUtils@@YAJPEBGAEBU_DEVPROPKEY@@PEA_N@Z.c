/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x1803B3388
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B2E6C (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        const wchar_t *pszDeviceInterfaceClassGuid,
        const _DEVPROPKEY *devPropKey,
        bool *pfDeviceBooleanValue)
{
  __int64 v4; // rcx
  int ObjectProperties; // ebx

  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + tls_index);
  *pfDeviceBooleanValue = 0;
  if ( dword_180638650 > *(_DWORD *)(v4 + 4) )
  {
    Init_thread_header(&dword_180638650);
    if ( dword_180638650 == -1 )
    {
      s_rgDeviceInstanceIdKeys[0].Store = DEVPROP_STORE_SYSTEM;
      s_rgDeviceInstanceIdKeys[0].LocaleName = 0LL;
      s_rgDeviceInstanceIdKeys[0].Key = DEVPKEY_Device_InstanceId;
      Init_thread_footer(&dword_180638650);
    }
  }
  ObjectProperties = DevGetObjectProperties(1LL, pszDeviceInterfaceClassGuid, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
