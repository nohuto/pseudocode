/*
 * XREFs of ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x18026AB60
 * Callers:
 *     ?Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18023EF80 (-Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHW.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800C6918 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Notify@V_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@Z @ 0x18025C578 (--$_Notify@V_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@-$CSingletonHelper@AEAU_LanguageSettingN.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@QEAAAEAURadialControllerActionsCache@Input@Data@Windows@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180268C90 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerActionsC.c)
 *     ?GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18026BA68 (-GetConfigById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAPE.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E4C4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E524 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180276BAC (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URad.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(
        SystemSettings::RadialControllerSettings::RadialControllerSingleton *this,
        const unsigned __int16 *a2)
{
  struct Windows::Data::Input::RadialControllerActions *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int ConfigById; // eax
  unsigned int v8; // edi
  _QWORD *v10; // rdi
  __int64 v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // rax
  const char *v14; // r9
  struct Windows::Data::Input::RadialControllerActions *v15; // [rsp+30h] [rbp-C8h] BYREF
  int *v16; // [rsp+38h] [rbp-C0h]
  int v17; // [rsp+40h] [rbp-B8h] BYREF
  const unsigned __int16 *v18; // [rsp+48h] [rbp-B0h]
  __int128 v19; // [rsp+50h] [rbp-A8h]
  __int128 v20; // [rsp+60h] [rbp-98h]
  char v21; // [rsp+70h] [rbp-88h]
  int v22; // [rsp+74h] [rbp-84h]
  int v23; // [rsp+78h] [rbp-80h] BYREF
  __int128 v24; // [rsp+80h] [rbp-78h]
  __int128 v25; // [rsp+90h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-58h]
  char v27; // [rsp+A8h] [rbp-50h]
  int v28; // [rsp+ACh] [rbp-4Ch]
  __int64 v29; // [rsp+B0h] [rbp-48h]
  _QWORD v30[4]; // [rsp+B8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v29 = -2LL;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x127u,
    "AddAppToCustomizedUI: appId=%ws",
    a2);
  std::wstring::wstring((__int64)v30, (__int64)a2);
  std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
    (char *)this + 376,
    &v15,
    v30);
  std::wstring::_Tidy(v30, 1, 0LL);
  v4 = v15;
  if ( v15 != *((struct Windows::Data::Input::RadialControllerActions **)this + 47) )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
      "na",
      0x12Cu,
      "AddAppToCustomizedUI: appId=%ws, addnew",
      a2);
    memset_0(&v17, 0, 0x38uLL);
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0;
    v22 = 0;
    v17 = 3;
    v18 = a2;
    v5 = (_QWORD *)((char *)v4 + 128);
    if ( *((_QWORD *)v4 + 19) >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v19 = v5;
    v6 = (_QWORD *)((char *)v4 + 96);
    if ( *((_QWORD *)v4 + 15) >= 8uLL )
      v6 = (_QWORD *)*v6;
    *(_QWORD *)&v20 = v6;
    v15 = (struct Windows::Data::Input::RadialControllerActions *)L"RadialControllerCustomizedAppsCollection";
    v16 = &v17;
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::_Notify<_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_>(
      (RTL_SRWLOCK *)this,
      (__int64)&v15);
    memset_0(&v23, 0, 0x38uLL);
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0;
    v28 = 0;
    v23 = 3;
    v15 = (struct Windows::Data::Input::RadialControllerActions *)L"RadialControllerAddApp";
    v16 = &v23;
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::_Notify<_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_>(
      (RTL_SRWLOCK *)this,
      (__int64)&v15);
    std::wstring::wstring((__int64)v30, (__int64)a2);
    std::_Tree<std::_Tmap_traits<std::wstring,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,SystemSettings::RadialControllerSettings::RadialControllerAppListInfo>>,0>>::find(
      (char *)this + 312,
      &v15,
      v30);
    std::wstring::_Tidy(v30, 1, 0LL);
    if ( v15 == *((struct Windows::Data::Input::RadialControllerActions **)this + 39) )
    {
      v15 = 0LL;
      ConfigById = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetConfigById(this, a2, &v15);
      v8 = ConfigById;
      if ( ConfigById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
          (const char *)(unsigned int)ConfigById);
        return v8;
      }
      SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync(this);
      try
      {
        std::wstring::wstring((__int64)v30, (__int64)a2);
        v10 = (_QWORD *)((char *)v4 + 128);
        if ( *((_QWORD *)v4 + 19) >= 8uLL )
          v10 = (_QWORD *)*v10;
        v11 = std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator[](
                (__int64 *)this + 39,
                v30);
        std::wstring::assign(v11, (__int64)v10);
        std::wstring::_Tidy(v30, 1, 0LL);
        std::wstring::wstring((__int64)v30, (__int64)a2);
        v12 = (_QWORD *)((char *)v4 + 96);
        if ( v12[3] >= 8uLL )
          v12 = (_QWORD *)*v12;
        v13 = std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>::operator[](
                (__int64 *)this + 39,
                v30);
        std::wstring::assign(v13 + 32, (__int64)v12);
        std::wstring::_Tidy(v30, 1, 0LL);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x146,
                               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcont"
                                        "rollersingleton.cpp",
                               v14);
      }
      SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync(this);
    }
  }
  return 0LL;
}
