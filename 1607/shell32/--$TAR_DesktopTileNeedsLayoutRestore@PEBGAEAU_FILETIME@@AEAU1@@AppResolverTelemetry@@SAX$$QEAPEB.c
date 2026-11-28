/*
 * XREFs of ??$TAR_DesktopTileNeedsLayoutRestore@PEBGAEAU_FILETIME@@AEAU1@@AppResolverTelemetry@@SAX$$QEAPEBGAEAU_FILETIME@@1@Z @ 0x18057137C
 * Callers:
 *     _lambda_641009b5848465fbf3423b58de70dfe3_::operator() @ 0x180572CF4 (_lambda_641009b5848465fbf3423b58de70dfe3_--operator().c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::TAR_DesktopTileNeedsLayoutRestore<unsigned short const *,_FILETIME &,_FILETIME &>(
        LPCWSTR *a1,
        __int64 *a2,
        __int64 *a3)
{
  struct AppResolverLogging *v6; // rax
  __int64 v7; // rcx
  TraceLoggingHProvider v8; // r10
  __int64 v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp+17h] BYREF
  __int64 *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  __int64 *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]

  v6 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v6 + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a1);
    v7 = *a2;
    v16 = 0;
    v19 = 0;
    v14 = &v10;
    v11 = *a3;
    v10 = v7;
    v17 = &v11;
    v15 = 8;
    v18 = 8;
    LODWORD(v6) = TlgWrite(v8, &unk_180635B1E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v6;
}
