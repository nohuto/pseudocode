/*
 * XREFs of _lambda_26b1c1272c930074f63f61c50bbaa740_::operator() @ 0x1800CE990
 * Callers:
 *     wil::details::ScopeExitFn__lambda_26b1c1272c930074f63f61c50bbaa740___::_ScopeExitFn__lambda_26b1c1272c930074f63f61c50bbaa740___ @ 0x1800CE898 (wil--details--ScopeExitFn__lambda_26b1c1272c930074f63f61c50bbaa740___--_ScopeExitFn__lambda_26b1.c)
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1800CF424 (-StandaloneAgentMain@@YAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_26b1c1272c930074f63f61c50bbaa740_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 3 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 4;
      TlgWrite(v0, &unk_1801C6F60, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
