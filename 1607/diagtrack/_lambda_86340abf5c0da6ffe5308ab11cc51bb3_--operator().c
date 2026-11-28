/*
 * XREFs of _lambda_86340abf5c0da6ffe5308ab11cc51bb3_::operator() @ 0x18009C298
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_86340abf5c0da6ffe5308ab11cc51bb3_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBHU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBHU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBH@Z @ 0x18009CFB0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_86340abf5c0da6ffe5308ab11cc51bb3_@@$0A@@wistd@@.c)
 * Callees:
 *     ?ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180017384 (-ProcessConditionalTimers@CSystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 */

void __fastcall lambda_86340abf5c0da6ffe5308ab11cc51bb3_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _DWORD *a2,
        __int64 a3,
        const char *a4)
{
  const CHAR *v6; // rdx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    if ( (unsigned int)hProvider > 3
      && (qword_1801CD860 & 0x200000000LL) != 0
      && (qword_1801CD868 & 0x200000000LL) == qword_1801CD868 )
    {
      v6 = "Enter";
      if ( !*a2 )
        v6 = "Exit";
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v10, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BA02, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( *a2 )
      Microsoft::Diagnostics::CSystemStateManager::ProcessConditionalTimers(*a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1CD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      a4);
  }
}
