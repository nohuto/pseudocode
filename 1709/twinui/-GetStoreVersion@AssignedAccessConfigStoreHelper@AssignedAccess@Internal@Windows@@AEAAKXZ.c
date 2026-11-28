/*
 * XREFs of ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x18007D4AC
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NPEBG@Z @ 0x18007D548 (-DoesTargetProfileExist@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@QEAA_NP.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18007D7B0 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *this)
{
  unsigned int v1; // ebx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper *value; // [rsp+50h] [rbp+18h] BYREF
  unsigned int valueSizeInByte; // [rsp+58h] [rbp+20h] BYREF
  unsigned int valueType; // [rsp+60h] [rbp+28h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > rootKey; // [rsp+68h] [rbp+30h] BYREF

  value = this;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&rootKey);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &rootKey,
    0LL);
  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
          0,
          0x20019u,
          &rootKey.m_ptr) )
  {
    LODWORD(value) = 0;
    valueSizeInByte = 4;
    if ( !RegQueryValueExW(rootKey.m_ptr, L"Version", 0LL, &valueType, (LPBYTE)&value, &valueSizeInByte)
      && valueType == 4 )
    {
      v1 = (unsigned int)value;
    }
  }
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&rootKey);
  return v1;
}
