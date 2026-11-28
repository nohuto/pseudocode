/*
 * XREFs of _lambda_6b2d4c9be4701d2e0bcbd8d86795338c_::operator() @ 0x1800AB034
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_6b2d4c9be4701d2e0bcbd8d86795338c_@@@details@wil@@QEAA@XZ @ 0x1800AA9A4 (--1-$ScopeExitFn@V_lambda_6b2d4c9be4701d2e0bcbd8d86795338c_@@@details@wil@@QEAA@XZ.c)
 *     ?GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1800ACAF0 (-GetActiveTraceRuntime@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_6b2d4c9be4701d2e0bcbd8d86795338c_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D2B0, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
