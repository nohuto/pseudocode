/*
 * XREFs of ?SetValue@CWifiInCsSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180179A80
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall SystemSettings::DataModel::CWifiInCsSetting::SetValue(
        SystemSettings::DataModel::CWifiInCsSetting *this,
        SystemSettings::DataModel *a2)
{
  int ResourceStringById; // edi
  unsigned int v5; // esi
  unsigned int v6; // ebx
  unsigned __int16 **v7; // r8
  const unsigned __int16 *v8; // r8
  int result; // eax
  signed int v10; // ebx
  GUID *v11; // rcx
  HSTRING v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  GUID *ActivePolicyGuid; // [rsp+80h] [rbp+30h] BYREF

  ResourceStringById = 0;
  ActivePolicyGuid = 0LL;
  v5 = -1;
  v6 = 0;
  while ( v6 < 3 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *(&SystemSettings::DataModel::CWifiInCsSetting::_sc_rgOPTIONS + 2 * v6),
                           (STRSAFE_LPWSTR *)&v12,
                           v7);
    if ( ResourceStringById >= 0 && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)v12, v8) )
    {
      v5 = v6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
      break;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    ++v6;
    if ( ResourceStringById < 0 )
      break;
  }
  if ( ResourceStringById < 0 )
    return ResourceStringById;
  if ( v5 == -1 )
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
            *((_DWORD *)&SystemSettings::DataModel::CWifiInCsSetting::_sc_rgOPTIONS + 4 * v5 + 2));
    if ( v10 )
    {
      v11 = ActivePolicyGuid;
LABEL_14:
      LocalFree(v11);
      if ( v10 > 0 )
        return (unsigned __int16)v10 | 0x80070000;
      return v10;
    }
    v10 = PowerApplySettingChanges(&NO_SUBGROUP_GUID, &GUID_CONNECTIVITY_IN_STANDBY);
    v11 = ActivePolicyGuid;
    if ( v10 )
      goto LABEL_14;
    LocalFree(ActivePolicyGuid);
    *((_DWORD *)this + 54) = v5;
    return ResourceStringById;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
