/*
 * XREFs of ?InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z @ 0x180568534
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

void __fastcall CPPIInternalTracing::InitializationError(
        LPCSTR psz,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const char *psza)
{
  wil::TraceLoggingProvider *v9; // rax
  TraceLoggingHProvider v10; // r10
  int v11; // [rsp+30h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-88h] BYREF
  int *v14; // [rsp+70h] [rbp-78h]
  int v15; // [rsp+78h] [rbp-70h]
  int v16; // [rsp+7Ch] [rbp-6Ch]
  _BYTE v17[16]; // [rsp+80h] [rbp-68h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-58h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-48h] BYREF

  v9 = CPPIInternalTracing::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    CPPIInternalTracing::Instance();
    if ( **((_DWORD **)CPPIInternalTracing::Instance() + 1) > 3u )
    {
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, psz);
      v16 = 0;
      v14 = &v11;
      v11 = a2;
      v15 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a4);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, psza);
      TlgWrite(v10, &unk_180649D33, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
