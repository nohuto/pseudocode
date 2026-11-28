/*
 * XREFs of ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C4180
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008BAF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800D028C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ?GetCloudDomainTenantName@DataModel@SystemSettings@@YAJPEAPEAG@Z @ 0x1801C3B70 (-GetCloudDomainTenantName@DataModel@SystemSettings@@YAJPEAPEAG@Z.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801C457C (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801C4AEC (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CPCSystemGetDomainName::GetValueString(
        SystemSettings::DataModel::CPCSystemGetDomainName *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v3; // rcx
  unsigned __int16 **v4; // rdx
  int CloudDomainTenantName; // ebx
  HSTRING v6; // rax
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v7; // rcx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v8; // rcx
  unsigned __int16 **v9; // r8
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v10; // rcx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v11; // rcx
  unsigned __int16 **v12; // r8
  LPCVOID lpSource; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h]
  __int64 v16; // [rsp+38h] [rbp-28h]
  HSTRING *v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h]
  HSTRING v20; // [rsp+90h] [rbp+30h] BYREF

  if ( CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(this) )
  {
    lpSource = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v15 = -1LL;
    v16 = -1LL;
    CloudDomainTenantName = SystemSettings::DataModel::GetCloudDomainTenantName((STRSAFE_LPWSTR *)&lpSource, v4);
    if ( CloudDomainTenantName >= 0 )
    {
      v6 = 0LL;
      v20 = 0LL;
      if ( lpSource )
      {
        CloudDomainTenantName = Windows::Internal::String::_InitializeHelper(&v20, (const WCHAR *)lpSource);
        v6 = v20;
      }
      else
      {
        CloudDomainTenantName = -2147467261;
      }
      *a2 = v6;
      v20 = 0LL;
    }
LABEL_17:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    return (unsigned int)CloudDomainTenantName;
  }
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v3);
  if ( HIBYTE(word_1804088A8)
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v7), (_BYTE)dword_1804088AA) )
  {
    lpSource = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v15 = -1LL;
    v16 = -1LL;
    CloudDomainTenantName = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_PCSystem_GetDomainNameFormat",
                              (STRSAFE_LPWSTR *)&lpSource,
                              v9);
    if ( CloudDomainTenantName >= 0 )
    {
      SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v10);
      if ( (_BYTE)dword_1804088AA )
      {
        v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        v18 = -1LL;
        v19 = -1LL;
        CloudDomainTenantName = SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)L"SystemSettings_PCSystem_GetDomainNamePendingLeaveDescription",
                                  (STRSAFE_LPWSTR *)&v17,
                                  v12);
        if ( CloudDomainTenantName >= 0 )
          CloudDomainTenantName = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      }
      else
      {
        SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v11);
        CloudDomainTenantName = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, word_180408AB4);
      }
    }
    goto LABEL_17;
  }
  v20 = 0LL;
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v8);
  CloudDomainTenantName = Windows::Internal::String::_InitializeHelper(&v20, (const WCHAR *)&dword_1804088AA + 1);
  *a2 = v20;
  v20 = 0LL;
  return (unsigned int)CloudDomainTenantName;
}
