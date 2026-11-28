/*
 * XREFs of ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800659C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_&___ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___ @ 0x180052F14 (SystemSettings--DataModel--CSingletonHelper_SystemSettings--Accessibility--BrailleSettingNotific.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180064CB0 (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        HSTRING a2)
{
  void **StringRawBuffer; // rax
  int v3; // ebx
  void *v5; // [rsp+20h] [rbp-60h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-58h]
  int v7; // [rsp+30h] [rbp-50h] BYREF
  void *v8[4]; // [rsp+38h] [rbp-48h] BYREF
  LPCWSTR v9[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  StringRawBuffer = (void **)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring((void **)v9, StringRawBuffer);
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    &v5,
    &xmmword_1803B6C40);
  v3 = SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage((LPCWSTR *)v5, v9);
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::wstring::_Tidy((void **)v9, 1, 0LL);
  if ( v3 >= 0 )
  {
    v7 = 9;
    std::wstring::wstring(v8, (void **)&PreviousValue);
    v5 = &v7;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::Accessibility::BrailleSettingNotificationItem_____ptr64_::_Notify__lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9___(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
    std::wstring::_Tidy(v8, 1, 0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x7F6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
}
