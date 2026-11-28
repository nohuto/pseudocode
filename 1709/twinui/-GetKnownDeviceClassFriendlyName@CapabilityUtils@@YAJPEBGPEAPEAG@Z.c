/*
 * XREFs of ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x1803B35BC
 * Callers:
 *     ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x1803A7030 (-GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z.c)
 *     ?GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B333C (-GetDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetKnownDeviceClassFriendlyName(
        const wchar_t *pszDeviceInterfaceClassGuid,
        wchar_t **ppszFriendlyName)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v4; // r8
  int ObjectProperties; // ebx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v4 = tls_index;
  *ppszFriendlyName = 0LL;
  if ( dword_180638644 > *(_DWORD *)(ThreadLocalStoragePointer[v4] + 4LL) )
  {
    Init_thread_header(&dword_180638644);
    if ( dword_180638644 == -1 )
    {
      s_rgKeys[0].Store = DEVPROP_STORE_SYSTEM;
      s_rgKeys[0].LocaleName = 0LL;
      s_rgKeys[0].Key = DEVPKEY_DeviceInterfaceClass_Name;
      Init_thread_footer(&dword_180638644);
    }
  }
  ObjectProperties = DevGetObjectProperties(4LL, pszDeviceInterfaceClassGuid, 4LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)ObjectProperties;
}
