/*
 * XREFs of _lambda_e643f1d08e6b94578a286aa8d8b12e40_::operator() @ 0x180075F94
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_e643f1d08e6b94578a286aa8d8b12e40__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800787A0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_e643f1d08e6b94578a286aa8d8b12e40__0__wistd--detai.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180077BFC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_e643f1d08e6b94578a286aa8d8b12e40_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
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
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000400uLL) )
    {
      v6 = "Enter";
      if ( !*a2 )
        v6 = "Exit";
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v10, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DFF46, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( *a2 )
      Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x20A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
