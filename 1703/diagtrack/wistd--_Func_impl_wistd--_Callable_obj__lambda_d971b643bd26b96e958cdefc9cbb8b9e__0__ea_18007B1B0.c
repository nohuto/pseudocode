/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_d971b643bd26b96e958cdefc9cbb8b9e__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18007B1B0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?UpdateIsEducationEnvironment@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007AECC (-UpdateIsEducationEnvironment@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateProductType@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007B038 (-UpdateProductType@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_d971b643bd26b96e958cdefc9cbb8b9e__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v2, &unk_1801C844E, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateProductType(*(Microsoft::Diagnostics::CAsimovSharedPartAState **)(a1 + 8));
  Microsoft::Diagnostics::CAsimovSharedPartAState::UpdateIsEducationEnvironment(*(Microsoft::Diagnostics::CAsimovSharedPartAState **)(a1 + 8));
}
