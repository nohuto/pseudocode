/*
 * XREFs of ?HandleSessionError@ETWConsumer@Diagnostics@Microsoft@@AEBAXJ@Z @ 0x1801239E4
 * Callers:
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801240E8 (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     std::_Func_impl__lambda_abeec5ab4554bc08ebbb1921b8cf7695__std::allocator_int__void_long_::_Do_call @ 0x180127C20 (std--_Func_impl__lambda_abeec5ab4554bc08ebbb1921b8cf7695__std--allocator_int__void_long_--_Do_ca.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801233DC (-FailFastDiagtrackListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z @ 0x1801233FC (-FailFastSevilleListenerError@ETWConsumer@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015E37C (-NotifyRealtimeSessionStopped@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::HandleSessionError(
        Microsoft::Diagnostics::ETWConsumer *this,
        unsigned int a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !unk_18026EBA4 && a2 != -2147023781 )
  {
    if ( a2 == -2147023446 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        2216LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwconsumer.cpp",
        (const char *)0x800705AALL);
      __debugbreak();
    }
    if ( (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)this + 127, 1u) >= 4 )
    {
      if ( *((_BYTE *)this + 72) )
        Microsoft::Diagnostics::ETWConsumer::FailFastSevilleListenerError((char *)a2);
      Microsoft::Diagnostics::ETWConsumer::FailFastDiagtrackListenerError((char *)a2);
    }
    Microsoft::Diagnostics::HeartBeat::NotifyRealtimeSessionStopped(*((Microsoft::Diagnostics::HeartBeat **)this + 2));
    if ( hProvider > 2u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x280uLL) )
        TlgWrite(v2, &unk_1801E9590, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    SetEvent(*((HANDLE *)xmmword_18026EA98 + 13));
  }
}
