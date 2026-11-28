/*
 * XREFs of _lambda_09cc488848bba4fc2d57f05402720c8a_::operator() @ 0x1800480F8
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_09cc488848bba4fc2d57f05402720c8a_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBU_SEB_EVENT_HEADER@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@@details@2@XAEBU_SEB_EVENT_HEADER@@U_Nil@2@U62@U62@U62@U62@U62@@wistd@@UEAAXAEBU_SEB_EVENT_HEADER@@@Z @ 0x1800480C0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_09cc488848bba4fc2d57f05402720c8a_@@$0A@@wistd@@.c)
 * Callees:
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180017534 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     Template_t @ 0x180048384 (Template_t.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall lambda_09cc488848bba4fc2d57f05402720c8a_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _BYTE *a2)
{
  bool v4; // r9
  const GUID *v5; // r8
  const GUID *v6; // r9
  int v7; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+38h] [rbp-50h]
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  int *v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v8 = -2LL;
  try
  {
    v4 = (*a2 & 2) != 0;
    *((_BYTE *)*a1 + 161) = v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      Template_t(a1, &Service_OnBatterySaver, v4);
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*a1);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x10000) != 0
      && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
    {
      v7 = (*(_DWORD *)a2 >> 1) & 1;
      v10 = &v7;
      v11 = 4;
      v12 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016BAEA, v5, v6, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x150,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v6);
  }
}
