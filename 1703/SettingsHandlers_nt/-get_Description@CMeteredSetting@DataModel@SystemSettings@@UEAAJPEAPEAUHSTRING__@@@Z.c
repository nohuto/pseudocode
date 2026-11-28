/*
 * XREFs of ?get_Description@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AE960
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_Description(
        SystemSettings::DataModel::CMeteredSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  wchar_t *v3; // rcx
  unsigned int ResourceStringById; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 10);
  if ( *(_DWORD *)(v2 + 24) )
  {
    v3 = L"SystemSettings_SyncSettings_SyncMeteredRoamingNetwork_ToggleDescription";
    if ( *(_DWORD *)(v2 + 24) != 1 )
      v3 = (wchar_t *)&pszDefault;
  }
  else
  {
    v3 = L"SystemSettings_SyncSettings_SyncMeteredNetwork_ToggleDescription";
  }
  memset(v6, 0, 24);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a2, 0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  return ResourceStringById;
}
