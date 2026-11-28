/*
 * XREFs of ?SetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x180261380
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800BD738 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z @ 0x180260D48 (-OpenEnrollmentKey@EEDBManager@@AEAAJU_GUID@@KPEBGPEAPEAUHKEY__@@@Z.c)
 *     WriteStringToRegistry @ 0x180261B14 (WriteStringToRegistry.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EEDBManager::SetEnrollmentDiscoveryService(
        EEDBManager *this,
        struct _GUID *a2,
        unsigned __int16 *a3)
{
  HKEY *v5; // rax
  int v6; // ebx
  struct _GUID v8; // [rsp+40h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  v8 = *a2;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
  v6 = EEDBManager::OpenEnrollmentKey(this, &v8, 131103, 0LL, v5);
  if ( v6 >= 0 )
    v6 = WriteStringToRegistry(hKey, L"DiscoveryServiceFullURL", a3);
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v6;
}
