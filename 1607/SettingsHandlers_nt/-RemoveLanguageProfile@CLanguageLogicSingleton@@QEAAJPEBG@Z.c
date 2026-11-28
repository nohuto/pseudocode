/*
 * XREFs of ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012B508
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x180105780 (-DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _alloca_probe @ 0x18003FB10 (_alloca_probe.c)
 *     WPP_SF_sS @ 0x18005D350 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x180064CDC (WPP_SF_sqS.c)
 *     WPP_SF_sD @ 0x1800B4A04 (WPP_SF_sD_ea_1800B4A04.c)
 *     ??$ResultFromException@V_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@wil@@YAJ$$QEAV_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@Z @ 0x1801240E8 (--$ResultFromException@V_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@wil@@YAJ$$QEAV_lambda_0b1d85.c)
 *     ??$ResultFromException@V_lambda_5ce926d4861cc7f362005001f1bdaa93_@@@wil@@YAJ$$QEAV_lambda_5ce926d4861cc7f362005001f1bdaa93_@@@Z @ 0x1801241B0 (--$ResultFromException@V_lambda_5ce926d4861cc7f362005001f1bdaa93_@@@wil@@YAJ$$QEAV_lambda_5ce926.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180126E30 (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x180128538 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ?IsUninstallAllowedByGroupPolicy@Details@@YA?AW4TriState@1@XZ @ 0x18012A9C4 (-IsUninstallAllowedByGroupPolicy@Details@@YA-AW4TriState@1@XZ.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18012AD2C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x18013082C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x1801316C8 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18029DF44 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18029DFA4 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18029DFD0 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x18029DFF8 (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18029E0B0 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CLanguageLogicSingleton::RemoveLanguageProfile(
        CLanguageLogicSingleton *this,
        const unsigned __int16 *a2)
{
  int *Value; // rdi
  int v4; // ebx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int LanguageFromUserLanguageList; // esi
  CLanguagesHubData *v8; // r15
  __int64 v9; // r14
  PVOID *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  const HSTRING__ *v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rdx
  __int128 *v16; // rbx
  unsigned int v17; // edx
  __int64 v18; // r12
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+28h] [rbp-D8h]
  __int128 *v22; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v23; // [rsp+38h] [rbp-C8h] BYREF
  CLanguagesHubData *v24; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v26[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+68h] [rbp-98h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  int *v30; // [rsp+88h] [rbp-78h]
  int v31; // [rsp+90h] [rbp-70h] BYREF
  const unsigned __int16 *v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+D4h] [rbp-2Ch]
  _BYTE v34[4320]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR String1[128]; // [rsp+11C0h] [rbp+10C0h] BYREF

  v29 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v23 = -1;
  v4 = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v23 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v30 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v6],
      (char)&g_LanguageLogicSingleton,
      (const HSTRING__ *)a2);
  }
  v27 = 0LL;
  v28 = 0LL;
  v24 = (CLanguagesHubData *)&v27;
  v22 = (__int128 *)a2;
  v26[0] = &v24;
  v26[1] = &v22;
  LODWORD(v22) = wil::ResultFromException<_lambda_5ce926d4861cc7f362005001f1bdaa93_>((__int64)v26);
  memset_0(&v31, 0, 0x50uLL);
  v31 = 13;
  v32 = a2;
  v33 = -1;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
    (__int64)&g_LanguageLogicSingleton,
    (__int64)L"LanguageInstalledProfilesCollection",
    (__int64)&v31);
  LanguageFromUserLanguageList = -2147023728;
  if ( v33 >= 0 )
  {
    v24 = 0LL;
    LanguageFromUserLanguageList = CLanguagesHubData::CreateInstance(&v24);
    v8 = v24;
    if ( LanguageFromUserLanguageList < 0 )
      goto LABEL_45;
    v9 = (__int64)(*((_QWORD *)v24 + 1) - *(_QWORD *)v24) >> 5;
    LanguageFromUserLanguageList = 0;
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v11 = 5 * (*Value + 1);
      if ( v11 > 0x1E1 )
        v12 = 0LL;
      else
        v12 = 479LL - v11;
      bIgnoreCase[0] = (__int64)(*((_QWORD *)v24 + 1) - *(_QWORD *)v24) >> 5;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
        &asc_18039B080[v12],
        *(_QWORD *)bIgnoreCase);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( (int)v9 > 0 )
    {
      while ( LanguageFromUserLanguageList >= 0 )
      {
        LanguageFromUserLanguageList = CLanguagesHubData::GetLanguageFromUserLanguageList(
                                         v8,
                                         v4,
                                         (struct LANGITEMTYPE *)v34);
        if ( LanguageFromUserLanguageList >= 0 )
        {
          LanguageFromUserLanguageList = CLanguagesHubData::GetBcp47Tag(v8, v4, (unsigned __int16 *)String1);
          if ( LanguageFromUserLanguageList >= 0 && CompareStringOrdinal(String1, -1, (LPCWCH)a2, -1, 1) == 2 )
          {
            LanguageFromUserLanguageList = CLanguagesHubData::_RemoveInputMethodsInLanguage(v8, v4);
            if ( LanguageFromUserLanguageList >= 0 )
            {
              std::vector<std::wstring const>::erase(v8, v26);
              LanguageFromUserLanguageList = CLanguagesHubData::SaveUserLanguageList(v8);
            }
            break;
          }
        }
        if ( ++v4 >= (int)v9 )
          break;
      }
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 8) != 0 )
    {
      if ( v4 >= (int)v9 || (v13 = (const HSTRING__ *)L"is", v4 != v33) )
        v13 = (const HSTRING__ *)L"is NOT";
      v14 = 5 * (*Value + 1);
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      WPP_SF_sS((TRACEHANDLE)v10[2], 0x17u, &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids, &asc_18039B080[v15], v13);
    }
    if ( LanguageFromUserLanguageList < 0 )
      goto LABEL_45;
    v31 = 4;
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
      (__int64)&g_LanguageLogicSingleton,
      (__int64)L"LanguageInstalledProfilesCollection",
      (__int64)&v31);
    if ( (int)v22 < 0 )
      goto LABEL_45;
    if ( (int)PolicyManager_GetPolicyInt(L"TextInput", L"AllowLanguageFeaturesUninstall", &v22) < 0 )
    {
      if ( (unsigned int)Details::IsUninstallAllowedByGroupPolicy() != 1 )
        goto LABEL_45;
    }
    else if ( !(_DWORD)v22 )
    {
LABEL_45:
      v24 = 0LL;
      if ( v8 )
        CLanguagesHubData::`scalar deleting destructor'(v8);
      goto LABEL_47;
    }
    v16 = (__int128 *)std::vector<std::wstring>::vector<std::wstring>(v26, &v27);
    v22 = v16;
    wil::ResultFromException<_lambda_0b1d85bea3e6120cd78f09a7d146a389_>(&v22);
    std::vector<std::wstring const>::_Tidy(v16);
    goto LABEL_45;
  }
LABEL_47:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(v21) = LanguageFromUserLanguageList;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_b5442684ec5232e65aad3e84b53f446d_Traceguids,
      &asc_18039B080[v18],
      &g_LanguageLogicSingleton,
      v21);
  }
  std::vector<std::wstring const>::_Tidy(&v27);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v23);
  return (unsigned int)LanguageFromUserLanguageList;
}
