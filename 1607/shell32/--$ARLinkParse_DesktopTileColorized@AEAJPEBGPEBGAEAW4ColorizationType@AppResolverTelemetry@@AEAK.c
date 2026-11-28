/*
 * XREFs of ??$ARLinkParse_DesktopTileColorized@AEAJPEBGPEBGAEAW4ColorizationType@AppResolverTelemetry@@AEAK@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG1AEAW4ColorizationType@0@AEAK@Z @ 0x18056BF94
 * Callers:
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180184784 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::ARLinkParse_DesktopTileColorized<long &,unsigned short const *,unsigned short const *,enum AppResolverTelemetry::ColorizationType &,unsigned long &>(
        __int64 a1,
        const WCHAR **a2,
        LPCWSTR *a3,
        int *a4,
        __int64 a5)
{
  struct AppResolverLogging *v9; // rax
  const WCHAR *v10; // rdx
  int v11; // ecx
  TraceLoggingHProvider v12; // r10
  int v14; // [rsp+30h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v16; // [rsp+60h] [rbp-21h]
  __int64 v17; // [rsp+68h] [rbp-19h]
  _BYTE v18[16]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-1h] BYREF
  int *v20; // [rsp+90h] [rbp+Fh]
  __int64 v21; // [rsp+98h] [rbp+17h]
  __int64 v22; // [rsp+A0h] [rbp+1Fh]
  __int64 v23; // [rsp+A8h] [rbp+27h]

  v9 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v9 + 1) > 5u )
  {
    v10 = *a2;
    v16 = a1;
    v17 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, *a3);
    v11 = *a4;
    v20 = &v14;
    v22 = a5;
    v14 = v11;
    v21 = 4LL;
    v23 = 4LL;
    LODWORD(v9) = TlgWrite(v12, &unk_180634D4C, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v9;
}
