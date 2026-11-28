/*
 * XREFs of _lambda_510f1f1436dbaf79df42d8aba381211a_::operator() @ 0x1800AC154
 * Callers:
 *     wil::details::ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___::_ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___ @ 0x1800AC050 (wil--details--ScopeExitFn__lambda_510f1f1436dbaf79df42d8aba381211a___--_ScopeExitFn__lambda_510f.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180051AB8 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall lambda_510f1f1436dbaf79df42d8aba381211a_::operator()(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v3, &unk_1801E3C62, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 120LL), a2);
}
