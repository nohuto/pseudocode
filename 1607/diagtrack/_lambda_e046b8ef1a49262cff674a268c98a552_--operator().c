/*
 * XREFs of _lambda_e046b8ef1a49262cff674a268c98a552_::operator() @ 0x1800AB224
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_e046b8ef1a49262cff674a268c98a552_@@@details@wil@@QEAA@XZ @ 0x1800AAA60 (--1-$ScopeExitFn@V_lambda_e046b8ef1a49262cff674a268c98a552_@@@details@wil@@QEAA@XZ.c)
 *     ?IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0004@@@Z @ 0x1800AD580 (-IsTraceRunning@CUtcApiManager@Diagnostics@Microsoft@@QEAAJW4__MIDL_UtcApiStructures_0002@@UtagD.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_e046b8ef1a49262cff674a268c98a552_::operator()(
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
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016D2E3, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return result;
}
