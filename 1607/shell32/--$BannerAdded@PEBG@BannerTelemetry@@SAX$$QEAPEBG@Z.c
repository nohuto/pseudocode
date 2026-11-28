/*
 * XREFs of ??$BannerAdded@PEBG@BannerTelemetry@@SAX$$QEAPEBG@Z @ 0x18057A388
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Provider@BannerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180579A0C (-Provider@BannerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

char __fastcall BannerTelemetry::BannerAdded<unsigned short const *>(LPCWSTR *a1)
{
  const struct _TlgProvider_t *v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = BannerLogging::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v2, 0x200000000000uLL);
    if ( (_BYTE)v2 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
      LOBYTE(v2) = TlgWrite(v3, &unk_1806384AC, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
