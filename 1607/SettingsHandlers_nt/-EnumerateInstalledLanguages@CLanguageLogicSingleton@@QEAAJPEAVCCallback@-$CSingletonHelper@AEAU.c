/*
 * XREFs of ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180129230
 * Callers:
 *     ?DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801057A0 (-DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAX.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180128538 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x180129EE4 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x18012D690 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18029DF44 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18029DFA4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18029DFD0 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageLogicSingleton::EnumerateInstalledLanguages(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel *Value; // rbx
  unsigned int v4; // ecx
  int LanguageFromUserLanguageList; // edi
  CLanguagesHubData *v6; // r15
  __int64 v7; // r14
  PVOID *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rdx
  int v11; // esi
  CLanguageLogicSingleton *v12; // rcx
  unsigned __int16 **v13; // r8
  CLanguageLogicSingleton *v14; // rcx
  int v15; // r9d
  unsigned int v16; // edx
  __int64 v17; // r12
  unsigned __int16 *v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+30h] [rbp-D0h] BYREF
  CLanguagesHubData *v21; // [rsp+38h] [rbp-C8h] BYREF
  int TlsValue; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v23[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B0h]
  __int64 v25; // [rsp+58h] [rbp-A8h]
  SystemSettings::DataModel *v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v28; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v29; // [rsp+90h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-60h]
  int v31; // [rsp+C8h] [rbp-38h]
  _BYTE v32[4320]; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v33[128]; // [rsp+11B0h] [rbp+10B0h] BYREF
  unsigned __int16 v34[256]; // [rsp+12B0h] [rbp+11B0h] BYREF

  v26[1] = (SystemSettings::DataModel *)-2LL;
  Value = (SystemSettings::DataModel *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v20) = -1;
  if ( !Value )
  {
    Value = (SystemSettings::DataModel *)&TlsValue;
    TlsValue = 0;
    LODWORD(v20) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v26[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &g_LanguageLogicSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        &asc_18039B080[479LL - v4],
        &g_LanguageLogicSingleton);
  }
  v21 = 0LL;
  LanguageFromUserLanguageList = CLanguagesHubData::CreateInstance(&v21);
  v6 = v21;
  if ( LanguageFromUserLanguageList < 0 )
    goto LABEL_29;
  v7 = (__int64)(*((_QWORD *)v21 + 1) - *(_QWORD *)v21) >> 5;
  LanguageFromUserLanguageList = 0;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v9 = 5 * (*(_DWORD *)Value + 1);
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    LODWORD(v19) = (__int64)(*((_QWORD *)v21 + 1) - *(_QWORD *)v21) >> 5;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v10],
      v19);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  v11 = 0;
  if ( (int)v7 > 0 )
  {
    do
    {
      if ( LanguageFromUserLanguageList < 0 )
        break;
      LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                       v6,
                                       v11,
                                       (struct LANGITEMTYPE *)v32);
      if ( LanguageFromUserLanguageList >= 0 )
      {
        LanguageFromUserLanguageList = CLanguagesHubData::GetBcp47Tag(v6, v11, v33);
        if ( LanguageFromUserLanguageList >= 0 )
        {
          LanguageFromUserLanguageList = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                                           v12,
                                           v33,
                                           (enum DISPLAY_LANGUAGE_STATE *)((char *)&v20 + 4),
                                           (const unsigned __int16 **)v26);
          if ( LanguageFromUserLanguageList >= 0 )
          {
            *(_QWORD *)v23 = 0LL;
            v24 = 0LL;
            v25 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
            v24 = -1LL;
            v25 = -1LL;
            LanguageFromUserLanguageList = SystemSettings::DataModel::GetResourceStringById(
                                             v26[0],
                                             (STRSAFE_LPWSTR *)v23,
                                             v13);
            if ( LanguageFromUserLanguageList >= 0 )
            {
              if ( !v11 )
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&lpString2,
                  (char *)v33,
                  0xFFFFFFFFFFFFFFFFuLL);
              memset_0(v34, 0, sizeof(v34));
              LanguageFromUserLanguageList = CLanguageLogicSingleton::_CreateNativeName(
                                               v14,
                                               (struct LANGITEMTYPE *)v32,
                                               v33,
                                               v15,
                                               v34);
              if ( LanguageFromUserLanguageList >= 0 )
              {
                memset_0(&v27, 0, 0x50uLL);
                v27 = 1;
                v28 = v33;
                v29 = v34;
                v31 = HIDWORD(v20);
                v30 = *(_QWORD *)v23;
                (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v27);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          }
        }
      }
      ++v11;
    }
    while ( v11 < (int)v7 );
LABEL_29:
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v16 = 5 * *(_DWORD *)Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    WPP_SF_sqd(
      (TRACEHANDLE)v8[2],
      0xCu,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v17],
      &g_LanguageLogicSingleton,
      LanguageFromUserLanguageList,
      v20);
  }
  v21 = 0LL;
  if ( v6 )
    CLanguagesHubData::`scalar deleting destructor'(v6);
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v20);
  return (unsigned int)LanguageFromUserLanguageList;
}
