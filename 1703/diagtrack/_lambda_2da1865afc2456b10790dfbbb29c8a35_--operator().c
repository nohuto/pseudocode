/*
 * XREFs of _lambda_2da1865afc2456b10790dfbbb29c8a35_::operator() @ 0x180159D1C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_2da1865afc2456b10790dfbbb29c8a35___::_ScopeExitFn__lambda_2da1865afc2456b10790dfbbb29c8a35___ @ 0x180159A5C (wil--details--ScopeExitFn__lambda_2da1865afc2456b10790dfbbb29c8a35___--_ScopeExitFn__lambda_2da1.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall lambda_2da1865afc2456b10790dfbbb29c8a35_::operator()(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v3, &unk_1801D32D9, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)a1 + 80LL), a2);
}
