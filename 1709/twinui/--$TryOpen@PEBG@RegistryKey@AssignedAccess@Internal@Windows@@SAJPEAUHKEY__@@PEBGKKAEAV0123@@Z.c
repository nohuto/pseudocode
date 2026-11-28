/*
 * XREFs of ??$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z @ 0x180088494
 * Callers:
 *     ?GetStoreVersion@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAKXZ @ 0x180086710 (-GetStoreVersion@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAKXZ.c)
 *     ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x18008690C (-DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 *     _lambda_b56cfc4785c799811b3187062f9969aa_::operator() @ 0x180086C9C (_lambda_b56cfc4785c799811b3187062f9969aa_--operator().c)
 *     _lambda_c9a076183ada6c0fd99126246970d6bd_::operator() @ 0x180086D5C (_lambda_c9a076183ada6c0fd99126246970d6bd_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18007D770 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

HRESULT __fastcall Windows::Internal::AssignedAccess::RegistryKey::TryOpen<unsigned short const *>(
        HKEY parentKey,
        const unsigned __int16 *subKeyName,
        unsigned int resultKey,
        unsigned int a4,
        Windows::Internal::AssignedAccess::RegistryKey *subKeyName_0)
{
  HRESULT result; // eax
  HKEY__ *v6; // rcx
  HKEY__ *hkey; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+38h] [rbp-10h] BYREF

  result = RegOpenKeyExW(parentKey, subKeyName, 0, 0x20019u, &hkey);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v6 = hkey;
    if ( subKeyName_0 != (Windows::Internal::AssignedAccess::RegistryKey *)&v8 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &subKeyName_0->m_key,
        hkey);
      v6 = 0LL;
    }
    if ( v6 )
      RegCloseKey(v6);
    return 0;
  }
  return result;
}
