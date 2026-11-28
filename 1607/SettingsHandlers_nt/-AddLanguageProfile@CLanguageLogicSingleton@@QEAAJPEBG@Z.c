/*
 * XREFs of ?AddLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180128698
 * Callers:
 *     ?Invoke@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801096F0 (-Invoke@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x180129EE4 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18012AD2C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18012D690 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z @ 0x18029E428 (-AddLanguageToUserLanguageList@CAddALanguageData@@QEAAJPEBG@Z.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x18029F1F8 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageLogicSingleton::AddLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  SystemSettings::DataModel *Value; // rbx
  unsigned int v4; // ecx
  __int64 v5; // rcx
  int LanguageProperties; // edi
  CLanguageLogicSingleton *v7; // rcx
  unsigned __int16 **v8; // r8
  CLanguageLogicSingleton *v9; // rcx
  int v10; // r9d
  unsigned int v11; // edx
  __int64 v12; // r14
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h] BYREF
  int TlsValue; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h]
  __int64 v19; // [rsp+50h] [rbp-B0h]
  SystemSettings::DataModel *v20[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v22; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  int v25; // [rsp+B8h] [rbp-48h]
  _DWORD v26[20]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v27[4320]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v28[256]; // [rsp+11F0h] [rbp+10F0h] BYREF

  v20[1] = (SystemSettings::DataModel *)-2LL;
  Value = (SystemSettings::DataModel *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v15) = -1;
  if ( !Value )
  {
    Value = (SystemSettings::DataModel *)&TlsValue;
    TlsValue = 0;
    LODWORD(v15) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v5],
      (char)&g_LanguageLogicSingleton,
      (const HSTRING__ *)a2);
  }
  LanguageProperties = CAddALanguageData::AddLanguageToUserLanguageList(*(&xmmword_18044F1C0 + 1), a2);
  if ( LanguageProperties >= 0 )
  {
    LanguageProperties = GetLanguageProperties(a2, (struct LANGITEMTYPE *)v27);
    if ( LanguageProperties >= 0 )
    {
      LanguageProperties = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                             v7,
                             a2,
                             (enum DISPLAY_LANGUAGE_STATE *)((char *)&v15 + 4),
                             (const unsigned __int16 **)v20);
      if ( LanguageProperties >= 0 )
      {
        *(_QWORD *)v17 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
        v18 = -1LL;
        v19 = -1LL;
        LanguageProperties = SystemSettings::DataModel::GetResourceStringById(v20[0], (STRSAFE_LPWSTR *)v17, v8);
        if ( LanguageProperties >= 0 )
        {
          memset_0(v28, 0, sizeof(v28));
          LanguageProperties = CLanguageLogicSingleton::_CreateNativeName(v9, (struct LANGITEMTYPE *)v27, a2, v10, v28);
          if ( LanguageProperties >= 0 )
          {
            memset_0(&v21, 0, 0x50uLL);
            v21 = 3;
            v22 = a2;
            v23 = v28;
            v25 = HIDWORD(v15);
            v24 = *(_QWORD *)v17;
            SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
              &g_LanguageLogicSingleton,
              L"LanguageInstalledProfilesCollection",
              &v21);
            memset_0(v26, 0, sizeof(v26));
            v26[0] = 3;
            SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
              &g_LanguageLogicSingleton,
              L"LanguageAddProfile",
              v26);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *(_DWORD *)Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(v14) = LanguageProperties;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x12u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v12],
      &g_LanguageLogicSingleton,
      v14,
      v15);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v15);
  return (unsigned int)LanguageProperties;
}
