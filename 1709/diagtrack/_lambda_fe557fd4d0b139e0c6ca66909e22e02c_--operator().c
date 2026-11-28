/*
 * XREFs of _lambda_fe557fd4d0b139e0c6ca66909e22e02c_::operator() @ 0x1800A29AC
 * Callers:
 *     wil::details::ScopeExitFn__lambda_fe557fd4d0b139e0c6ca66909e22e02c___::_ScopeExitFn__lambda_fe557fd4d0b139e0c6ca66909e22e02c___ @ 0x1800A2210 (wil--details--ScopeExitFn__lambda_fe557fd4d0b139e0c6ca66909e22e02c___--_ScopeExitFn__lambda_fe55.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_fe557fd4d0b139e0c6ca66909e22e02c_::operator()()
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  __int64 v3; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v3 = *(_QWORD *)&v2->Data1;
      v7 = 0;
      v5 = v3;
      v6 = 16;
      TlgWrite(v0, &unk_1801E2F3A, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
