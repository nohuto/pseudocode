/*
 * XREFs of ?GetValueString@CPCSystemGetDomainName@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801CA440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x1800810BC (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 *     ?FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ @ 0x1800F533C (-FormatMessageArgAllocHString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@ZZ.c)
 *     ?GetCloudDomainTenantName@DataModel@SystemSettings@@YAJPEAPEAG@Z @ 0x1801CA148 (-GetCloudDomainTenantName@DataModel@SystemSettings@@YAJPEAPEAG@Z.c)
 *     ?IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ @ 0x1801CB1CC (-IsMachineCloudDomainJoined@DataModel@CloudDomainJoin@@YA_NXZ.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CPCSystemGetDomainName::GetValueString(
        SystemSettings::DataModel::CPCSystemGetDomainName *this,
        HSTRING *a2)
{
  CloudDomainJoin::DataModel *v4; // rcx
  const WCHAR *Value; // rbx
  unsigned int v6; // ecx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v7; // rcx
  unsigned __int16 **v8; // rdx
  int CloudDomainTenantName; // edi
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v10; // rcx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v11; // rcx
  unsigned __int16 **v12; // r8
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v13; // rcx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v14; // rcx
  unsigned __int16 **v15; // r8
  unsigned int v16; // edx
  __int64 v17; // r14
  int TlsValue; // [rsp+30h] [rbp-50h] BYREF
  const WCHAR *v20[3]; // [rsp+38h] [rbp-48h] BYREF
  LPCVOID lpSource; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h]
  __int64 v23; // [rsp+60h] [rbp-20h]
  HSTRING *v24; // [rsp+68h] [rbp-18h] BYREF
  __int64 v25; // [rsp+70h] [rbp-10h]
  __int64 v26; // [rsp+78h] [rbp-8h]
  DWORD v27; // [rsp+D0h] [rbp+50h] BYREF
  HSTRING v28; // [rsp+D8h] [rbp+58h] BYREF

  v20[1] = (const WCHAR *)-2LL;
  Value = (const WCHAR *)TlsGetValue(__g_tracingTlsSlot);
  v27 = -1;
  if ( !Value )
  {
    Value = (const WCHAR *)&TlsValue;
    TlsValue = 0;
    v27 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v6],
        this);
  }
  if ( CloudDomainJoin::DataModel::IsMachineCloudDomainJoined(v4) )
  {
    lpSource = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v22 = -1LL;
    v23 = -1LL;
    CloudDomainTenantName = SystemSettings::DataModel::GetCloudDomainTenantName((STRSAFE_LPWSTR *)&lpSource, v8);
    if ( CloudDomainTenantName >= 0 )
    {
      v28 = 0LL;
      CloudDomainTenantName = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                                &v28,
                                (const WCHAR **)&lpSource);
      *a2 = v28;
      v28 = 0LL;
      Windows::Internal::String::~String(&v28);
    }
LABEL_23:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    goto LABEL_24;
  }
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v7);
  if ( HIBYTE(word_180450738)
    || (SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v10), (_BYTE)dword_18045073A) )
  {
    lpSource = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpSource);
    v22 = -1LL;
    v23 = -1LL;
    CloudDomainTenantName = SystemSettings::DataModel::GetResourceStringById(
                              (SystemSettings::DataModel *)L"SystemSettings_PCSystem_GetDomainNameFormat",
                              (STRSAFE_LPWSTR *)&lpSource,
                              v12);
    if ( CloudDomainTenantName >= 0 )
    {
      SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v13);
      if ( (_BYTE)dword_18045073A )
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
        v25 = -1LL;
        v26 = -1LL;
        CloudDomainTenantName = SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)L"SystemSettings_PCSystem_GetDomainNamePendingLeaveDescription",
                                  (STRSAFE_LPWSTR *)&v24,
                                  v15);
        if ( CloudDomainTenantName >= 0 )
          CloudDomainTenantName = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      }
      else
      {
        SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v14);
        CloudDomainTenantName = SystemSettings::DataModel::FormatMessageArgAllocHString(lpSource, a2, word_180450944);
      }
    }
    goto LABEL_23;
  }
  v28 = 0LL;
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v11);
  v20[0] = (const WCHAR *)&dword_18045073A + 1;
  CloudDomainTenantName = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                            &v28,
                            v20);
  *a2 = v28;
  v28 = 0LL;
  Windows::Internal::String::~String(&v28);
LABEL_24:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *(_DWORD *)Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
      &asc_1803B2CA0[v17],
      this,
      CloudDomainTenantName);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v27);
  return (unsigned int)CloudDomainTenantName;
}
