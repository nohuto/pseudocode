/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180137380
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___::_ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x1801200F8 (wil--details--ScopeExitFn__lambda_d2b9badd99056a61931fdf294954f96c___--_ScopeExitFn__lambda_d2b9.c)
 *     _lambda_c91458ce1469af4f391edb829180a099_::operator() @ 0x180120B68 (_lambda_c91458ce1469af4f391edb829180a099_--operator().c)
 *     ?StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180126E7C (-StartEtwSession@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801275A0 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___::_ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x18012CE68 (wil--details--ScopeExitFn__lambda_ee4e0419a2c71499f355d5395ebee571___--_ScopeExitFn__lambda_ee4e.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18012E470 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180007AD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800336B8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800339E8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??R?$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostics@Microsoft@@@Z @ 0x1800E89DC (--R-$_Func_class@XW4RingBufferType@Diagnostics@Microsoft@@@std@@QEBAXW4RingBufferType@Diagnostic.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x1801357EC (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(
        Microsoft::Diagnostics::EtwSession *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Microsoft::Diagnostics::EtwSession *v4; // rbx
  unsigned int v5; // eax
  int v6; // edi
  signed int v7; // esi
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  bool v11; // cf
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = this;
  if ( !*((_QWORD *)this + 4) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      109LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
      a4);
    __debugbreak();
  }
  v5 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this);
  v6 = v5;
  if ( v5 != 4201 && v5 != 234 )
  {
    if ( v5
      && (wil::details::in1diag3::_Log_Win32(
            retaddr,
            (void *)0x72,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
            (const char *)v5),
          v6 > 0) )
    {
      v7 = (unsigned __int16)v6 | 0x80070000;
    }
    else
    {
      v7 = v6;
    }
    if ( v7 < 0 )
    {
      if ( *((_QWORD *)v4 + 12) )
        std::_Func_class<void,enum Microsoft::Diagnostics::RingBufferType>::operator()((__int64)v4 + 40, v7);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)(unsigned int)v7);
      __debugbreak();
    }
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80uLL) )
  {
    v8 = (const WCHAR *)v4;
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, v8);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801EA86D, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_QWORD *)v4 + 4) = 0LL;
  v11 = *((_QWORD *)v4 + 3) < 8uLL;
  *((_QWORD *)v4 + 2) = 0LL;
  if ( !v11 )
    v4 = *(Microsoft::Diagnostics::EtwSession **)v4;
  *(_WORD *)v4 = 0;
  return v6 != 4201;
}
