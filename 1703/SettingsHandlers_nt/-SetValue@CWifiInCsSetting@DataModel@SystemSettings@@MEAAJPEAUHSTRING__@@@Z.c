/*
 * XREFs of ?SetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1801A3CB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

int __fastcall SystemSettings::DataModel::CWifiInCsSetting::SetValue(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        SystemSettings::DataModel *a2)
{
  int ResourceStringById; // edi
  unsigned int v3; // esi
  unsigned int v5; // ebx
  unsigned __int16 **v7; // r8
  const unsigned __int16 *v8; // r8
  int result; // eax
  signed int v10; // ebx
  GUID *v11; // rcx
  signed int v12; // eax
  HSTRING v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  GUID *ActivePolicyGuid; // [rsp+80h] [rbp+30h] BYREF

  ResourceStringById = 0;
  v3 = -1;
  ActivePolicyGuid = 0LL;
  v5 = 0;
  while ( v5 < 3 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(&SystemSettings::DataModel::CWifiInCsSetting::_sc_rgOPTIONS + 2 * v5),
                           (STRSAFE_LPWSTR *)&v13,
                           v7);
    if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v13, v8) )
    {
      v3 = v5;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      break;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    ++v5;
    if ( ResourceStringById < 0 )
      break;
  }
  if ( ResourceStringById < 0 )
    return ResourceStringById;
  if ( v3 == -1 )
    return -2147418113;
  result = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  if ( !result )
  {
    if ( !ActivePolicyGuid )
      return result;
    v10 = PowerWriteDCValueIndex(
            0LL,
            ActivePolicyGuid,
            &NO_SUBGROUP_GUID,
            &GUID_CONNECTIVITY_IN_STANDBY,
            *((_DWORD *)&SystemSettings::DataModel::CWifiInCsSetting::_sc_rgOPTIONS + 4 * v3 + 2));
    if ( v10 )
    {
      v11 = ActivePolicyGuid;
LABEL_14:
      LocalFree(v11);
      if ( v10 > 0 )
        return (unsigned __int16)v10 | 0x80070000;
      return v10;
    }
    v12 = PowerApplySettingChanges(&NO_SUBGROUP_GUID, &GUID_CONNECTIVITY_IN_STANDBY);
    v11 = ActivePolicyGuid;
    v10 = v12;
    if ( v12 )
      goto LABEL_14;
    LocalFree(ActivePolicyGuid);
    *((_DWORD *)this + 50) = v3;
    return ResourceStringById;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
