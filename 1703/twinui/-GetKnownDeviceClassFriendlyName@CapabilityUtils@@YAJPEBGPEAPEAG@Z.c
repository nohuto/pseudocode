/*
 * XREFs of ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1803E8B78
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1803DC730 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803E892C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CapabilityUtils::GetKnownDeviceClassFriendlyName(
        const wchar_t *pszDeviceInterfaceClassGuid,
        wchar_t **ppszFriendlyName)
{
  int ObjectProperties; // ebx

  *ppszFriendlyName = 0LL;
  if ( (dword_18068742C & 1) == 0 )
  {
    s_rgKeys[0].Store = DEVPROP_STORE_SYSTEM;
    s_rgKeys[0].LocaleName = 0LL;
    dword_18068742C |= 1u;
    s_rgKeys[0].Key = DEVPKEY_DeviceInterfaceClass_Name;
  }
  ObjectProperties = DevGetObjectProperties(4LL, pszDeviceInterfaceClassGuid, 4LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)ObjectProperties;
}
