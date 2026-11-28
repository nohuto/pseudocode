/*
 * XREFs of _lambda_a6183be89709e439e65a3e65352e4f6e_::operator() @ 0x180031080
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___::_ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___ @ 0x180030A9C (wil--details--ScopeExitFn__lambda_a6183be89709e439e65a3e65352e4f6e___--_ScopeExitFn__lambda_a618.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x180032D1C (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_a6183be89709e439e65a3e65352e4f6e_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 4;
      TlgWrite(v0, &unk_1801DD300, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
