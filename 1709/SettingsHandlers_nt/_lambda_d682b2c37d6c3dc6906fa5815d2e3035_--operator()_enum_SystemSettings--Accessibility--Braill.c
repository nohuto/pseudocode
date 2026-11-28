/*
 * XREFs of _lambda_d682b2c37d6c3dc6906fa5815d2e3035_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_ @ 0x18004FEEC
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_d682b2c37d6c3dc6906fa5815d2e3035__0__std::allocator_std::_Func_class_void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180066EC0 (std--_Func_impl_std--_Callable_obj__lambda_d682b2c37d6c3dc6906fa5815d2e3035__0__std_ea_180066EC0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_d682b2c37d6c3dc6906fa5815d2e3035_::operator()_enum_SystemSettings::Accessibility::BrailleInstallationStatus_(
        __int64 a1,
        int a2)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-40h] BYREF
  int v4; // [rsp+30h] [rbp-30h] BYREF
  void *v5[4]; // [rsp+38h] [rbp-28h] BYREF

  v3[1] = -2LL;
  if ( a2 == 4 )
  {
    v4 = 0;
    std::wstring::wstring(v5, (void **)&PreviousValue);
    v3[0] = &v4;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      v3);
  }
  else
  {
    if ( a2 != 5 )
      return result;
    v4 = 1;
    std::wstring::wstring(v5, (void **)&PreviousValue);
    v3[0] = &v4;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      v3);
  }
  return std::wstring::_Tidy(v5, 1, 0LL);
}
