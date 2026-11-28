/*
 * XREFs of _lambda_106733dd60a1d38296c9ccdc22daabfe_::operator() @ 0x1800AAB0C
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_106733dd60a1d38296c9ccdc22daabfe_@@@details@wil@@QEAA@XZ @ 0x1800AA924 (--1-$ScopeExitFn@V_lambda_106733dd60a1d38296c9ccdc22daabfe_@@@details@wil@@QEAA@XZ.c)
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AC658 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_106733dd60a1d38296c9ccdc22daabfe_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D1F6, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
