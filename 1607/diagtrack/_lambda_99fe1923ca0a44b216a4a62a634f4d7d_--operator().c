/*
 * XREFs of _lambda_99fe1923ca0a44b216a4a62a634f4d7d_::operator() @ 0x1800AB0B0
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_99fe1923ca0a44b216a4a62a634f4d7d_@@@details@wil@@QEAA@XZ @ 0x1800AAA00 (--1-$ScopeExitFn@V_lambda_99fe1923ca0a44b216a4a62a634f4d7d_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_99fe1923ca0a44b216a4a62a634f4d7d_::operator()(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  TLG_STATUS result; // eax
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1801CD860 & 0x10001) != 0 )
  {
    result = qword_1801CD868 & 0x10001;
    if ( (qword_1801CD868 & 0x10001) == qword_1801CD868 )
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D3B8, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
