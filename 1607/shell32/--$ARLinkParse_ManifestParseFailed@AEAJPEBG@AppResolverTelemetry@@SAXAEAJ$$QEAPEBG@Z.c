/*
 * XREFs of ??$ARLinkParse_ManifestParseFailed@AEAJPEBG@AppResolverTelemetry@@SAXAEAJ$$QEAPEBG@Z @ 0x18056C070
 * Callers:
 *     ?_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z @ 0x180184784 (-_InitDesktopTileColorFromShellItem@CAppResolverLinkParse@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?Instance@AppResolverLogging@@KAPEAV1@XZ @ 0x1800AA710 (-Instance@AppResolverLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall AppResolverTelemetry::ARLinkParse_ManifestParseFailed<long &,unsigned short const *>(
        __int64 a1,
        const WCHAR **a2)
{
  struct AppResolverLogging *v4; // rax
  const WCHAR *v5; // rdx
  TraceLoggingHProvider v6; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = AppResolverLogging::Instance();
  if ( **((_DWORD **)v4 + 1) > 5u )
  {
    v12 = 0;
    v5 = *a2;
    v11 = 4;
    v10 = a1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
    LODWORD(v4) = TlgWrite(v6, &unk_180634DA9, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
