/*
 * XREFs of ?EnumerateInstalledLanguages@CLanguageLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@@Z @ 0x180110990
 * Callers:
 *     ?DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800F8040 (-DoGetValueAsyncWork@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@UEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180072874 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801100A0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ?GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@PEAPEBG@Z @ 0x1801112E8 (-GetLanguageDescriptionResourceId@CLanguageLogicSingleton@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180113F84 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18024145C (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802414BC (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1802414E0 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::EnumerateInstalledLanguages(__int64 a1, __int64 a2)
{
  int LanguageFromUserLanguageList; // edi
  CLanguagesHubData *v4; // rbx
  __int64 v5; // r14
  int i; // esi
  CLanguageLogicSingleton *v7; // rcx
  unsigned __int16 **v8; // r8
  CLanguageLogicSingleton *v9; // rcx
  int v10; // r9d
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  CLanguagesHubData *v13; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v14[4]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  SystemSettings::DataModel *v17[3]; // [rsp+58h] [rbp-A8h] BYREF
  int v18; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v19; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+90h] [rbp-70h]
  int v22; // [rsp+B8h] [rbp-48h]
  _BYTE v23[4320]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v24[128]; // [rsp+11A0h] [rbp+10A0h] BYREF
  unsigned __int16 v25[256]; // [rsp+12A0h] [rbp+11A0h] BYREF

  v17[1] = (SystemSettings::DataModel *)-2LL;
  v13 = 0LL;
  LanguageFromUserLanguageList = CLanguagesHubData::CreateInstance(&v13);
  v4 = v13;
  if ( LanguageFromUserLanguageList >= 0 )
  {
    v5 = (__int64)(*((_QWORD *)v13 + 1) - *(_QWORD *)v13) >> 5;
    LanguageFromUserLanguageList = 0;
    for ( i = 0; i < (int)v5; ++i )
    {
      if ( LanguageFromUserLanguageList < 0 )
        break;
      LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                       v4,
                                       i,
                                       (struct LANGITEMTYPE *)v23);
      if ( LanguageFromUserLanguageList >= 0 )
      {
        LanguageFromUserLanguageList = CLanguagesHubData::GetBcp47Tag(v4, i, v24);
        if ( LanguageFromUserLanguageList >= 0 )
        {
          LanguageFromUserLanguageList = CLanguageLogicSingleton::GetLanguageDescriptionResourceId(
                                           v7,
                                           v24,
                                           (enum DISPLAY_LANGUAGE_STATE *)&v12,
                                           (const unsigned __int16 **)v17);
          if ( LanguageFromUserLanguageList >= 0 )
          {
            *(_QWORD *)v14 = 0LL;
            v15 = 0LL;
            v16 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
            v15 = -1LL;
            v16 = -1LL;
            LanguageFromUserLanguageList = SystemSettings::DataModel::GetResourceStringById(
                                             v17[0],
                                             (STRSAFE_LPWSTR *)v14,
                                             v8);
            if ( LanguageFromUserLanguageList >= 0 )
            {
              if ( !i )
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&lpString2,
                  (char *)v24,
                  0xFFFFFFFFFFFFFFFFuLL);
              memset_0(v25, 0, sizeof(v25));
              LanguageFromUserLanguageList = CLanguageLogicSingleton::_CreateNativeName(
                                               v9,
                                               (struct LANGITEMTYPE *)v23,
                                               v24,
                                               v10,
                                               v25);
              if ( LanguageFromUserLanguageList >= 0 )
              {
                memset_0(&v18, 0, 0x50uLL);
                v18 = 1;
                v19 = v24;
                v20 = v25;
                v22 = v12;
                v21 = *(_QWORD *)v14;
                (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v18);
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
          }
        }
      }
    }
  }
  if ( v4 )
    CLanguagesHubData::`scalar deleting destructor'(v4);
  return (unsigned int)LanguageFromUserLanguageList;
}
