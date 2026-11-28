/*
 * XREFs of ?SetIsInstalled@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJE@Z @ 0x180064B78
 * Callers:
 *     ?HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSettingNotificationItem@23@@Z @ 0x18005B7D0 (-HandleNotification@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXAEAUBrailleSe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::SetIsInstalled(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this,
        char a2)
{
  const char *v2; // r9
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  int v5; // [rsp+30h] [rbp-38h] BYREF
  void *v6[4]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4[1] = -2LL;
  try
  {
    _InterlockedExchange(&dword_1803B6AD8, a2 != 0);
    v5 = 3;
    std::wstring::wstring(v6, (void **)&PreviousValue);
    v4[0] = &v5;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v4);
    std::wstring::_Tidy(v6, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x343,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v2);
  }
  return result;
}
