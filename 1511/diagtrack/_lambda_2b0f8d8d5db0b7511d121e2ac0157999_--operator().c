/*
 * XREFs of _lambda_2b0f8d8d5db0b7511d121e2ac0157999_::operator() @ 0x180087794
 * Callers:
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180015708 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ??1?$ScopeExitFn@V_lambda_2b0f8d8d5db0b7511d121e2ac0157999_@@@details@wil@@QEAA@XZ @ 0x1800DB168 (--1-$ScopeExitFn@V_lambda_2b0f8d8d5db0b7511d121e2ac0157999_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

PEVENT_TRACE_PROPERTIES __fastcall lambda_2b0f8d8d5db0b7511d121e2ac0157999_::operator()(PEVENT_TRACE_PROPERTIES *a1)
{
  TRACEHANDLE HistoricalContext; // rcx
  signed int v3; // eax
  signed int v4; // r9d
  PEVENT_TRACE_PROPERTIES result; // rax
  const struct _TlgProvider_t *v6; // rcx
  __int64 cData; // [rsp+20h] [rbp-68h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-60h]
  signed int v9; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-40h] BYREF
  signed int *v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+70h] [rbp-18h]
  int v13; // [rsp+74h] [rbp-14h]

  HistoricalContext = (*a1)->Wnode.HistoricalContext;
  if ( HistoricalContext != -1LL )
  {
    v3 = StopTraceW(HistoricalContext, 0LL, a1[1]);
    v4 = v3;
    if ( v3 > 0 )
    {
      v4 = (unsigned __int16)v3 | 0x80070000;
      v9 = v4;
    }
    else
    {
      v9 = v3;
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v13 = 0;
      v11 = &v9;
      v12 = 4;
      TlgWrite(v6, &unk_18012BF1D, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v10);
      v4 = v9;
    }
    if ( v4 < 0 && v4 != -2147024662 && v4 != -2147020695 )
    {
      LODWORD(pData) = 3;
      LODWORD(cData) = v4;
      Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(
        (unsigned __int8 *)&GUID_NULL,
        (unsigned __int8 *)&GUID_NULL,
        0,
        500,
        cData,
        pData,
        L"Failed to stop ETW trace");
    }
  }
  result = *a1;
  (*a1)->Wnode.HistoricalContext = -1LL;
  return result;
}
