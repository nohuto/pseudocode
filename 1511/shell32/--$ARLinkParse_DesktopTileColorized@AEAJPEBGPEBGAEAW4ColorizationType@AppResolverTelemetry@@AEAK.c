/*
 * XREFs of ??$ARLinkParse_DesktopTileColorized@AEAJPEBGPEBGAEAW4ColorizationType@AppResolverTelemetry@@AEAK@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG1AEAW4ColorizationType@0@AEAK@Z @ 0x18015A034
 * Callers:
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180159C88 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::ARLinkParse_DesktopTileColorized<long &,unsigned short const *,unsigned short const *,enum AppResolverTelemetry::ColorizationType &,unsigned long &>(
        __int64 a1,
        const WCHAR **a2,
        LPCWSTR *a3,
        int *a4,
        __int64 a5)
{
  struct AppResolverTelemetry *v9; // rax
  const WCHAR *v10; // rdx
  int v11; // ecx
  int v12; // r11d
  TraceLoggingHProvider v13; // r10
  int v15; // [rsp+30h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-41h] BYREF
  __int64 v17; // [rsp+60h] [rbp-21h]
  int v18; // [rsp+68h] [rbp-19h]
  int v19; // [rsp+6Ch] [rbp-15h]
  _BYTE v20[16]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v21[16]; // [rsp+80h] [rbp-1h] BYREF
  int *v22; // [rsp+90h] [rbp+Fh]
  int v23; // [rsp+98h] [rbp+17h]
  int v24; // [rsp+9Ch] [rbp+1Bh]
  __int64 v25; // [rsp+A0h] [rbp+1Fh]
  int v26; // [rsp+A8h] [rbp+27h]
  int v27; // [rsp+ACh] [rbp+2Bh]

  v9 = AppResolverTelemetry::Instance();
  if ( **((_DWORD **)v9 + 1) > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(*((TraceLoggingHProvider *)v9 + 1), 0x200000000000uLL);
    if ( (_BYTE)v9 )
    {
      v10 = *a2;
      v19 = 0;
      v18 = 4;
      v17 = a1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, v10);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, *a3);
      v24 = 0;
      v11 = *a4;
      v27 = 0;
      v22 = &v15;
      v25 = a5;
      v15 = v11;
      v23 = v12;
      v26 = v12;
      LOBYTE(v9) = TlgWrite(v13, &unk_18064B25A, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
