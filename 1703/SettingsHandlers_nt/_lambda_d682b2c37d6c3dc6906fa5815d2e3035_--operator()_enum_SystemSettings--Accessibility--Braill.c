/*
 * XREFs of _lambda_d682b2c37d6c3dc6906fa5815d2e3035_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_ @ 0x180057B34
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_d682b2c37d6c3dc6906fa5815d2e3035__0__std::allocator_std::_Func_class_void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18006D910 (std--_Func_impl_std--_Callable_obj__lambda_d682b2c37d6c3dc6906fa5815d2e3035__0__std_ea_18006D910.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___ @ 0x18020ED9C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSetting_ea_18020ED9C.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_d682b2c37d6c3dc6906fa5815d2e3035_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_(
        __int64 a1,
        int a2)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-40h] BYREF
  int v3; // [rsp+30h] [rbp-30h] BYREF
  void *v4[4]; // [rsp+38h] [rbp-28h] BYREF

  v2[1] = -2LL;
  if ( a2 == 4 )
  {
    v3 = 0;
    std::wstring::wstring(v4, (void **)&pszDefault);
    v2[0] = &v3;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      v2);
  }
  else
  {
    if ( a2 != 5 )
      return;
    v3 = 1;
    std::wstring::wstring(v4, (void **)&pszDefault);
    v2[0] = &v3;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_____ptr64_::_Notify__lambda_eb60a5267e0a38d0fcece130b831a0e1___(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      v2);
  }
  std::wstring::_Tidy(v4, 1, 0LL);
}
