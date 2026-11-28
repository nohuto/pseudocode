/*
 * XREFs of ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180112444
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800F8030 (-DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _alloca_probe @ 0x1800405A0 (_alloca_probe.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800FCE7C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___ @ 0x18010C434 (wil--ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___.c)
 *     wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93___ @ 0x18010C4F8 (wil--ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93___.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___ @ 0x18010D828 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCont.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18010F0DC (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x1801100A0 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ?IsUninstallAllowedByGroupPolicy@Details@@YA?AW4TriState@1@XZ @ 0x18011188C (-IsUninstallAllowedByGroupPolicy@Details@@YA-AW4TriState@1@XZ.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x1801171B0 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18024145C (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x1802414BC (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x1802414E0 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x180241500 (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x1802415A4 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLanguageLogicSingleton::RemoveLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int v3; // r12d
  int LanguageFromUserLanguageList; // edi
  CLanguagesHubData *v5; // rsi
  __int64 v6; // r14
  int v7; // ebx
  bool v8; // al
  __int128 *v9; // rbx
  __int128 *v11; // [rsp+30h] [rbp-D0h] BYREF
  CLanguagesHubData *v12; // [rsp+38h] [rbp-C8h] BYREF
  CLanguagesHubData **v13; // [rsp+40h] [rbp-C0h] BYREF
  int *v14; // [rsp+48h] [rbp-B8h]
  __int128 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  int v18; // [rsp+80h] [rbp-80h] BYREF
  const unsigned __int16 *v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+C4h] [rbp-3Ch]
  _BYTE v21[4320]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR String1[128]; // [rsp+11B0h] [rbp+10B0h] BYREF

  v17 = -2LL;
  v15 = 0LL;
  v16 = 0LL;
  v12 = (CLanguagesHubData *)&v15;
  v11 = (__int128 *)a2;
  v13 = &v12;
  v14 = (int *)&v11;
  v3 = wil::ResultFromException__lambda_5ce926d4861cc7f362005001f1bdaa93___((__int64)&v13);
  memset_0(&v18, 0, 0x50uLL);
  v18 = 13;
  v19 = a2;
  v20 = -1;
  v13 = (CLanguagesHubData **)L"LanguageInstalledProfilesCollection";
  v14 = &v18;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
    (__int64)&g_LanguageLogicSingleton,
    (__int64)&v13);
  LanguageFromUserLanguageList = -2147023728;
  if ( v20 < 0 )
    goto LABEL_22;
  v12 = 0LL;
  LanguageFromUserLanguageList = CLanguagesHubData::CreateInstance(&v12);
  v5 = v12;
  if ( LanguageFromUserLanguageList >= 0 )
  {
    v6 = (__int64)(*((_QWORD *)v12 + 1) - *(_QWORD *)v12) >> 5;
    LanguageFromUserLanguageList = 0;
    v7 = 0;
    if ( (int)v6 > 0 )
    {
      while ( LanguageFromUserLanguageList >= 0 )
      {
        LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                         v5,
                                         v7,
                                         (struct LANGITEMTYPE *)v21);
        if ( LanguageFromUserLanguageList >= 0 )
        {
          LanguageFromUserLanguageList = CLanguagesHubData::GetBcp47Tag(v5, v7, (unsigned __int16 *)String1);
          if ( LanguageFromUserLanguageList >= 0 && CompareStringOrdinal(String1, -1, (LPCWCH)a2, -1, 1) == 2 )
          {
            LanguageFromUserLanguageList = CLanguagesHubData::_RemoveInputMethodsInLanguage(v5, v7);
            if ( LanguageFromUserLanguageList >= 0 )
            {
              std::vector<std::wstring const>::erase(v5, &v11);
              LanguageFromUserLanguageList = CLanguagesHubData::SaveUserLanguageList(v5);
            }
LABEL_12:
            if ( LanguageFromUserLanguageList < 0 )
              goto LABEL_20;
            goto LABEL_13;
          }
        }
        if ( ++v7 >= (int)v6 )
          goto LABEL_12;
      }
      goto LABEL_20;
    }
LABEL_13:
    v18 = 4;
    v13 = (CLanguagesHubData **)L"LanguageInstalledProfilesCollection";
    v14 = &v18;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_b527437b8baeebfabb5b188025e8b95e___(
      (__int64)&g_LanguageLogicSingleton,
      (__int64)&v13);
    if ( v3 >= 0 )
    {
      if ( (int)PolicyManager_GetPolicyInt(L"TextInput", L"AllowLanguageFeaturesUninstall", &v11) < 0 )
      {
        if ( (unsigned int)Details::IsUninstallAllowedByGroupPolicy() == 1 )
        {
LABEL_19:
          v9 = (__int128 *)std::vector<std::wstring>::vector<std::wstring>((void ***)&v13, (__int64 *)&v15);
          v11 = v9;
          wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___(&v11);
          std::vector<std::wstring const>::_Tidy((__int64)v9);
          goto LABEL_20;
        }
        v8 = 0;
      }
      else
      {
        v8 = (_DWORD)v11 != 0;
      }
      if ( !v8 )
        goto LABEL_20;
      goto LABEL_19;
    }
  }
LABEL_20:
  v12 = 0LL;
  if ( v5 )
    CLanguagesHubData::`scalar deleting destructor'(v5);
LABEL_22:
  std::vector<std::wstring const>::_Tidy((__int64)&v15);
  return (unsigned int)LanguageFromUserLanguageList;
}
