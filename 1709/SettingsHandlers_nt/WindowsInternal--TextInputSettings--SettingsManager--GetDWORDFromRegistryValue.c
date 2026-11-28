/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x180039B10
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetBoolFromRegistryValue @ 0x180039AB0 (WindowsInternal--TextInputSettings--SettingsManager--GetBoolFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x18003A150 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseKeyboardLayoutReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightReaderFunction @ 0x18003A1B0 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18003A200 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18003A270 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18003A320 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18003AC80 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockReader @ 0x18003AD70 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockReader.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_10b1662c0fea30ebeb8f50f8c25d4a63__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_long_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_long_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18003B090 (std--_Func_impl_std--_Callable_obj__lambda_10b1662c0fea30ebeb8f50f8c25d4a63__0__std--allocator_s.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18003B378 (WindowsInternal--TextInputSettings--SettingsManager--_TouchKeyboardGetBoolValue.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A100 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  void **v8; // rdx
  bool v9; // bl
  void *v11[4]; // [rsp+38h] [rbp-50h] BYREF

  std::wstring::wstring(v11, (void **)L"Software\\Microsoft\\");
  std::wstring::append(v11, a2);
  v8 = v11;
  if ( v11[3] >= (void *)8 )
    v8 = (void **)v11[0];
  v9 = (*(int (__fastcall **)(__int64, void **, __int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, v8, a3, a4) >= 0;
  std::wstring::~wstring(v11);
  return v9;
}
