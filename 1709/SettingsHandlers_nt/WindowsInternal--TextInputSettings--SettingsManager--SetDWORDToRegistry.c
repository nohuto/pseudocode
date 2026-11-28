/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18003A72C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseSuggestionBarHeightWriterFunction @ 0x18003A200 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseSuggestionBarHeightWriterFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18003A320 (WindowsInternal--TextInputSettings--SettingsManager--JapaneseTwelveKeyAssistanceWriterFunction.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_b42c83c530b042817cc802333be3a986__0__std::allocator_std::_Func_class_void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18003B0D0 (std--_Func_impl_std--_Callable_obj__lambda_b42c83c530b042817cc802333be3a986__0__std_ea_18003B0D0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180007EB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18004A100 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  void **v8; // rdx
  void *v9[4]; // [rsp+38h] [rbp-50h] BYREF

  std::wstring::wstring(v9, (void **)L"Software\\Microsoft\\");
  std::wstring::append(v9, a2);
  v8 = v9;
  if ( v9[3] >= (void *)8 )
    v8 = (void **)v9[0];
  (*(void (__fastcall **)(__int64, void **, __int64, _QWORD))(*(_QWORD *)a1 + 56LL))(a1, v8, a3, a4);
  std::wstring::~wstring(v9);
}
