/*
 * XREFs of ?Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z @ 0x180567AB0
 * Callers:
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180568F34 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800AAA60 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Instance@CPPIInternalTracing@@KAPEAV1@XZ @ 0x180568698 (-Instance@CPPIInternalTracing@@KAPEAV1@XZ.c)
 */

void __fastcall CPPIInternalTracing::Debug(LPCSTR psz, LPCWSTR pwsz)
{
  wil::TraceLoggingProvider *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = CPPIInternalTracing::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
  {
    CPPIInternalTracing::Instance();
    if ( **((_DWORD **)CPPIInternalTracing::Instance() + 1) > 4u )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v7, psz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, pwsz);
      TlgWrite(v5, &unk_180649CDB, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
