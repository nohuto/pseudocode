/*
 * XREFs of ?get_Description@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180184D00
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_Description(
        SystemSettings::DataModel::CMeteredSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  wchar_t *v3; // rcx
  unsigned int ResourceStringById; // ebx
  _QWORD v6[4]; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 12);
  if ( *(_DWORD *)(v2 + 24) )
  {
    v3 = L"SystemSettings_SyncSettings_SyncMeteredRoamingNetwork_ToggleDescription";
    if ( *(_DWORD *)(v2 + 24) != 1 )
      v3 = (wchar_t *)&PreviousValue;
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
