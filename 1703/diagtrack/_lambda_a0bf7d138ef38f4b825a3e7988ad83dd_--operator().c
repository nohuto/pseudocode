/*
 * XREFs of _lambda_a0bf7d138ef38f4b825a3e7988ad83dd_::operator() @ 0x1800EC4C0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_a0bf7d138ef38f4b825a3e7988ad83dd__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800ED6E0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_a0bf7d138ef38f4b825a3e7988ad83dd__0__ea_1800ED6E0.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000C790 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

void __fastcall lambda_a0bf7d138ef38f4b825a3e7988ad83dd_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _DWORD *a2,
        __int64 a3,
        const char *a4)
{
  const CHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v10[16]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000uLL) )
    {
      v6 = "Enter";
      if ( !*a2 )
        v6 = "Exit";
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v10, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C9E0A, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( *a2 )
      Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x217,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
