/*
 * XREFs of ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x180039BB8
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180039770 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180039860 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_6091123990532ea4dd9b9742c5584030__0__std::allocator_std::_Func_class_bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_long_unsigned_long_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess_____ptr64_unsigned_long_unsigned_long_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x18003B0B0 (std--_Func_impl_std--_Callable_obj__lambda_6091123990532ea4dd9b9742c5584030__0__std--allocator_s.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180007F90 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180039E44 (-GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV-$basic_string@GU-$char_.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall WindowsInternal::TextInputSettings::GetDWORDSetting(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  void **v7; // rdx
  bool v8; // bl
  void *v10[3]; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-38h]

  v11 = 7LL;
  v10[2] = 0LL;
  LOWORD(v10[0]) = 0;
  WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId((unsigned int)a2, v10);
  v7 = v10;
  if ( v11 >= 8 )
    v7 = (void **)v10[0];
  v8 = (*(int (__fastcall **)(WindowsInternal::TextInputSettings *, void **, __int64, const unsigned __int16 *))(*(_QWORD *)this + 32LL))(
         this,
         v7,
         a3,
         a4) >= 0;
  std::wstring::~wstring(v10);
  return v8;
}
