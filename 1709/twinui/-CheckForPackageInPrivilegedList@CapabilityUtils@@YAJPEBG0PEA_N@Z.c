/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x1803B256C
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803B2E6C (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800EE448 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EE4A8 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        const wchar_t *pszPackageSid,
        const wchar_t *pszContainerGuidID,
        bool *pfInList)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v4; // r9
  __int64 v6; // r14
  int ObjectProperties; // ebx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v4 = tls_index;
  *pfInList = 0;
  v6 = ThreadLocalStoragePointer[v4];
  if ( dword_180638654 > *(_DWORD *)(v6 + 4) )
  {
    Init_thread_header(&dword_180638654);
    if ( dword_180638654 == -1 )
    {
      s_rgDeviceContainerCustomPrevilegedKeys[0].Key = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      s_rgDeviceContainerCustomPrevilegedKeys[0].Store = DEVPROP_STORE_SYSTEM;
      s_rgDeviceContainerCustomPrevilegedKeys[0].LocaleName = 0LL;
      Init_thread_footer(&dword_180638654);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, pszContainerGuidID, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_180638658 > *(_DWORD *)(v6 + 4) )
    {
      Init_thread_header(&dword_180638658);
      if ( dword_180638658 == -1 )
      {
        s_rgDeviceContainerPrevilegedKeys[0].Key = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        s_rgDeviceContainerPrevilegedKeys[0].Store = DEVPROP_STORE_SYSTEM;
        s_rgDeviceContainerPrevilegedKeys[0].LocaleName = 0LL;
        Init_thread_footer(&dword_180638658);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, pszContainerGuidID, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
