/*
 * XREFs of _lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator() @ 0x1801021E8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_50c5a16f4b5124d2f557eb98bc5e1f67___::_ScopeExitFn__lambda_50c5a16f4b5124d2f557eb98bc5e1f67___ @ 0x180102070 (wil--details--ScopeExitFn__lambda_50c5a16f4b5124d2f557eb98bc5e1f67___--_ScopeExitFn__lambda_50c5.c)
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall lambda_50c5a16f4b5124d2f557eb98bc5e1f67_::operator()(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v3, &unk_1801CD2C4, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 120LL), a2);
}
