/*
 * XREFs of ?Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z @ 0x180171204
 * Callers:
 *     ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28 (-_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180063B44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180063B78 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@CPPIInternalTracing@@KAPEAV1@XZ @ 0x1801732B8 (-Instance@CPPIInternalTracing@@KAPEAV1@XZ.c)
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
      TlgWrite(v5, &unk_1802BFA93, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
