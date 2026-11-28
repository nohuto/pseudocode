/*
 * XREFs of ?get_Description@CMeteredSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B4430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSetting::get_Description(
        SystemSettings::DataModel::CMeteredSetting *this,
        HSTRING *a2)
{
  __int64 v2; // rax
  const WCHAR *v3; // rcx
  int ResourceStringById; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_QWORD *)this + 10);
  if ( *(_DWORD *)(v2 + 24) )
  {
    v3 = (const WCHAR *)L"SystemSettings_SyncSettings_SyncMeteredRoamingNetwork_ToggleDescription";
    if ( *(_DWORD *)(v2 + 24) != 1 )
      v3 = &PreviousValue;
  }
  else
  {
    v3 = (const WCHAR *)L"SystemSettings_SyncSettings_SyncMeteredNetwork_ToggleDescription";
  }
  memset(v6, 0, 24);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v3, a2, (HSTRING *)&PreviousValue);
  if ( ResourceStringById < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_94930540e57d3edf7a66b6ba8184bf43_Traceguids,
      ResourceStringById);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  return (unsigned int)ResourceStringById;
}
