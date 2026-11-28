/*
 * XREFs of ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x180058588
 * Callers:
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x180058580 (-DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800540A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  __int64 v1; // rdi
  __int64 i; // rbx
  const char *v3; // r9
  __int64 result; // rax
  _QWORD v5[2]; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+30h] [rbp-68h] BYREF
  void *v7[4]; // [rsp+38h] [rbp-60h] BYREF
  int v8; // [rsp+58h] [rbp-40h] BYREF
  void *v9[4]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5[1] = -2LL;
  try
  {
    v1 = *((_QWORD *)&xmmword_1803B6B10 + 1);
    for ( i = xmmword_1803B6B10; i != v1; i += 128LL )
    {
      v6 = 4;
      std::wstring::wstring(v7);
      v5[0] = &v6;
      SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
        (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
        v5);
      std::wstring::_Tidy(v7, 1, 0LL);
    }
    v8 = 6;
    std::wstring::wstring(v9);
    v5[0] = &v8;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      v5);
    std::wstring::_Tidy(v9, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x352,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v3);
  }
  return result;
}
