/*
 * XREFs of _lambda_bcf229a9a1c7db7af239f80028ee9519_::operator() @ 0x1800F687C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bcf229a9a1c7db7af239f80028ee9519___::_ScopeExitFn__lambda_bcf229a9a1c7db7af239f80028ee9519___ @ 0x1800F6138 (wil--details--ScopeExitFn__lambda_bcf229a9a1c7db7af239f80028ee9519___--_ScopeExitFn__lambda_bcf2.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void lambda_bcf229a9a1c7db7af239f80028ee9519_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10001uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 16;
      TlgWrite(v0, &unk_1801CCCFA, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
