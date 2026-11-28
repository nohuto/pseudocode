/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1803E7C04
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803E84C0 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        const wchar_t *pszPackageSid,
        const wchar_t *pszContainerGuidID,
        bool *pfInList)
{
  int v3; // eax
  int ObjectProperties; // ebx

  v3 = dword_180687438;
  *pfInList = 0;
  if ( (v3 & 1) == 0 )
  {
    s_rgDeviceContainerCustomPrevilegedKeys[0].Store = DEVPROP_STORE_SYSTEM;
    dword_180687438 = v3 | 1;
    s_rgDeviceContainerCustomPrevilegedKeys[0].Key = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
    s_rgDeviceContainerCustomPrevilegedKeys[0].LocaleName = 0LL;
  }
  ObjectProperties = DevGetObjectProperties(2LL, pszContainerGuidID, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( (dword_180687438 & 2) == 0 )
    {
      s_rgDeviceContainerPrevilegedKeys[0].Store = DEVPROP_STORE_SYSTEM;
      dword_180687438 |= 2u;
      s_rgDeviceContainerPrevilegedKeys[0].Key = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
      s_rgDeviceContainerPrevilegedKeys[0].LocaleName = 0LL;
    }
    ObjectProperties = DevGetObjectProperties(2LL, pszContainerGuidID, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
