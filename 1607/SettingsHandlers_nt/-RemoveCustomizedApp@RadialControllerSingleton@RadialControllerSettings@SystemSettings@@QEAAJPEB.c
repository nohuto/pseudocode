/*
 * XREFs of ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x18026E344
 * Callers:
 *     ?DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@MEAAXXZ @ 0x18023DDF0 (-DoGenericAsyncWork@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@ME.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18023ED50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??$_Notify@V_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@Z @ 0x18025C578 (--$_Notify@V_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_@@@-$CSingletonHelper@AEAU_LanguageSettingN.c)
 *     ?SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E4C4 (-SaveSettingsAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ.c)
 *     ?SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJXZ @ 0x18026E524 (-SaveSettingsCacheAsync@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1802761D8 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_1802761D8.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180276624 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@_ea_180276624.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RemoveCustomizedApp(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  int v5; // [rsp+30h] [rbp-31h]
  int v6; // [rsp+38h] [rbp-29h] BYREF
  const unsigned __int16 *v7; // [rsp+40h] [rbp-21h]
  __int128 v8; // [rsp+48h] [rbp-19h]
  __int128 v9; // [rsp+58h] [rbp-9h]
  char v10; // [rsp+68h] [rbp+7h]
  int v11; // [rsp+6Ch] [rbp+Bh]
  __int64 v12; // [rsp+70h] [rbp+Fh]
  const wchar_t *v13; // [rsp+78h] [rbp+17h] BYREF
  int *v14; // [rsp+80h] [rbp+1Fh]

  v12 = -2LL;
  memset_0(&v6, 0, 0x38uLL);
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v6 = 5;
  v7 = a2;
  v11 = -1;
  v13 = L"RadialControllerCustomizedAppsCollection";
  v14 = &v6;
  SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::_Notify<_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_>(
    this,
    (__int64)&v13);
  v5 = v11;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersingleton.cpp",
    "na",
    0x158u,
    "RemoveCustomizedApp: appId=%ws, notificationIndex=%d",
    a2,
    v5);
  if ( v11 >= 0 )
  {
    v6 = 4;
    v13 = L"RadialControllerCustomizedAppsCollection";
    v14 = &v6;
    SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::_Notify<_lambda_734baa67d537b7ad8f9d6bdf42fb2c35_>(
      this,
      (__int64)&v13);
    std::wstring::wstring((__int64)&v13, (__int64)a2);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActions,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActions>>,0>>::erase(
      &this[34],
      &v13);
    std::wstring::_Tidy(&v13, 1, 0LL);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsAsync((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)this);
    std::wstring::wstring((__int64)&v13, (__int64)a2);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::erase(
      &this[39],
      &v13);
    std::wstring::_Tidy(&v13, 1, 0LL);
    SystemSettings::RadialControllerSettings::RadialControllerSingleton::SaveSettingsCacheAsync((SystemSettings::RadialControllerSettings::RadialControllerSingleton *)this);
  }
  return 0LL;
}
