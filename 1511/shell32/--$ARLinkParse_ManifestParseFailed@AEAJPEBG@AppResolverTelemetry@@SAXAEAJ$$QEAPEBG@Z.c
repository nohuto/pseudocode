/*
 * XREFs of ??$ARLinkParse_ManifestParseFailed@AEAJPEBG@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG@Z @ 0x18059BEB0
 * Callers:
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180159C88 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1801121B0 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char __fastcall AppResolverTelemetry::ARLinkParse_ManifestParseFailed<long &,unsigned short const *>(
        __int64 a1,
        const WCHAR **a2)
{
  struct AppResolverTelemetry *v4; // rax
  const WCHAR *v5; // rdx
  TraceLoggingHProvider v6; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = AppResolverTelemetry::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      v12 = 0;
      v5 = *a2;
      v11 = 4;
      v10 = a1;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
      LOBYTE(v4) = TlgWrite(v6, &unk_18064B220, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
