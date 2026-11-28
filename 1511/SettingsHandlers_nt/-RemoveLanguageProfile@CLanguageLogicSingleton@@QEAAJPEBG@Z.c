/*
 * XREFs of ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011E7B8
 * Callers:
 *     ?DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800FDFB0 (-DoGenericAsyncWork@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     WPP_SF_sS @ 0x180027EF8 (WPP_SF_sS.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$ResultFromException@V_lambda_9922bee118535ec71bdc31d77a25f377_@@@wil@@YAJ$$QEAV_lambda_9922bee118535ec71bdc31d77a25f377_@@@Z @ 0x180116F18 (--$ResultFromException@V_lambda_9922bee118535ec71bdc31d77a25f377_@@@wil@@YAJ$$QEAV_lambda_9922be.c)
 *     ??$ResultFromException@V_lambda_c96991602266bb4e54992564dc7f1f86_@@@wil@@YAJ$$QEAV_lambda_c96991602266bb4e54992564dc7f1f86_@@@Z @ 0x180116F64 (--$ResultFromException@V_lambda_c96991602266bb4e54992564dc7f1f86_@@@wil@@YAJ$$QEAV_lambda_c96991.c)
 *     ??0?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18011A16C (--0-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 *     ??_GCLanguagesHubData@@QEAAPEAXI@Z @ 0x18011B888 (--_GCLanguagesHubData@@QEAAPEAXI@Z.c)
 *     ?IsUninstallAllowedByGroupPolicy@Details@@YA?AW4TriState@1@XZ @ 0x18011DC24 (-IsUninstallAllowedByGroupPolicy@Details@@YA-AW4TriState@1@XZ.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEBGAEAU_LanguageSettingNotificationItem@@@Z @ 0x18011DF8C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?erase@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@2@@Z @ 0x180124B88 (-erase@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801753F0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 *     ?CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z @ 0x18022B808 (-CreateInstance@CLanguagesHubData@@SAJPEAPEAV1@@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18022B868 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18022B894 (-GetLanguageFromUserLanguageList@CLanguagesHubData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ @ 0x18022B8BC (-SaveUserLanguageList@CLanguagesHubData@@QEAAJXZ.c)
 *     ?_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z @ 0x18022BA48 (-_RemoveInputMethodsInLanguage@CLanguagesHubData@@AEAAJH@Z.c)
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
  const wchar_t *v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rcx
  _QWORD *v17; // rbx
  unsigned int v18; // edx
  __int64 v19; // r12
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  __int64 v22; // [rsp+28h] [rbp-D8h]
  int v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  CLanguagesHubData *v24; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v25; // [rsp+40h] [rbp-C0h] BYREF
  int TlsValue; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v27[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h]
  int *v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+90h] [rbp-70h] BYREF
  const unsigned __int16 *v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+CCh] [rbp-34h]
  __int64 v34; // [rsp+E0h] [rbp-20h]
  _BYTE v35[4320]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR String1[128]; // [rsp+11D0h] [rbp+10D0h] BYREF

  v34 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  v4 = 0;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v25 = __g_tracingTlsSlot;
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
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v6],
      (char)&g_LanguageLogicSingleton,
      a2);
  }
  v28 = 0LL;
  v29 = 0LL;
  v24 = (CLanguagesHubData *)&v28;
  *(_QWORD *)v23 = a2;
  v27[0] = &v24;
  v27[1] = v23;
  v23[0] = wil::ResultFromException<_lambda_c96991602266bb4e54992564dc7f1f86_>((__int64)v27);
  memset_0(&v31, 0, 0x48uLL);
  v31 = 13;
  v32 = a2;
  v33 = -1;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
    (RTL_SRWLOCK *)&g_LanguageLogicSingleton,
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
        &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
        &asc_18030BA30[v12],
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
                                         (struct LANGITEMTYPE *)v35);
        if ( LanguageFromUserLanguageList >= 0 )
        {
          LanguageFromUserLanguageList = CLanguagesHubData::GetBcp47Tag(v8, v4, (unsigned __int16 *)String1);
          if ( LanguageFromUserLanguageList >= 0 && CompareStringOrdinal(String1, -1, (LPCWCH)a2, -1, 1) == 2 )
          {
            LanguageFromUserLanguageList = CLanguagesHubData::_RemoveInputMethodsInLanguage(v8, v4);
            if ( LanguageFromUserLanguageList >= 0 )
            {
              std::vector<std::wstring const>::erase(v8, v27);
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
      if ( v4 >= (int)v9 || (v13 = (const wchar_t *)L"is", v4 != v33) )
        v13 = L"is NOT";
      v14 = 5 * (*Value + 1);
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      WPP_SF_sS((TRACEHANDLE)v10[2], 0x17u, &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids, &asc_18030BA30[v15], v13);
    }
    if ( LanguageFromUserLanguageList < 0 )
      goto LABEL_45;
    v31 = 4;
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
      (RTL_SRWLOCK *)&g_LanguageLogicSingleton,
      (__int64)L"LanguageInstalledProfilesCollection",
      (__int64)&v31);
    if ( v23[0] < 0 )
      goto LABEL_45;
    if ( PolicyHelperGetInt(v16, L"TextInput", L"AllowLanguageFeaturesUninstall", v23) < 0 )
    {
      if ( (unsigned int)Details::IsUninstallAllowedByGroupPolicy() != 1 )
        goto LABEL_45;
    }
    else if ( !v23[0] )
    {
LABEL_45:
      v24 = 0LL;
      if ( v8 )
        CLanguagesHubData::`scalar deleting destructor'(v8);
      goto LABEL_47;
    }
    v17 = std::vector<std::wstring>::vector<std::wstring>(v27, (__int64 *)&v28);
    *(_QWORD *)v23 = v17;
    wil::ResultFromException<_lambda_9922bee118535ec71bdc31d77a25f377_>((__int64)v23);
    std::vector<std::wstring const>::_Tidy(v17);
    goto LABEL_45;
  }
LABEL_47:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *Value;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    LODWORD(v22) = LanguageFromUserLanguageList;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_b024d4d68ae6e21bda1228b0e14ee145_Traceguids,
      &asc_18030BA30[v19],
      &g_LanguageLogicSingleton,
      v22);
  }
  std::vector<std::wstring const>::_Tidy(&v28);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  return (unsigned int)LanguageFromUserLanguageList;
}
