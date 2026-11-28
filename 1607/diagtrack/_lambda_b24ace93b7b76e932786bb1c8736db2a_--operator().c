/*
 * XREFs of _lambda_b24ace93b7b76e932786bb1c8736db2a_::operator() @ 0x1800AB12C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_b24ace93b7b76e932786bb1c8736db2a_@@@details@wil@@QEAA@XZ @ 0x1800AAA20 (--1-$ScopeExitFn@V_lambda_b24ace93b7b76e932786bb1c8736db2a_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_b24ace93b7b76e932786bb1c8736db2a_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D21F, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
