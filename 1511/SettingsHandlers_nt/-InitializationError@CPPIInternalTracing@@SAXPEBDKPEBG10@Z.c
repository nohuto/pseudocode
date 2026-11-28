/*
 * XREFs of ?InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z @ 0x180173158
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

void __fastcall CPPIInternalTracing::InitializationError(
        LPCSTR psz,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4,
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
      TlgWrite(v10, &unk_1802BFABB, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
