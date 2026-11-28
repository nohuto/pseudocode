/*
 * XREFs of _lambda_32783aeddbdf74ebaa825ad8e64b68c0_::operator() @ 0x1800A242C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___::_ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___ @ 0x1800A2120 (wil--details--ScopeExitFn__lambda_32783aeddbdf74ebaa825ad8e64b68c0___--_ScopeExitFn__lambda_3278.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 */

void lambda_32783aeddbdf74ebaa825ad8e64b68c0_::operator()()
{
  const WCHAR **v0; // r9
  const WCHAR *v1; // rdx
  LPCGUID v2; // r8
  LPCGUID v3; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v1 = *v0;
    if ( *((_QWORD *)*v0 + 3) >= 8uLL )
      v1 = *(const WCHAR **)v1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, v1);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E33A1, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
