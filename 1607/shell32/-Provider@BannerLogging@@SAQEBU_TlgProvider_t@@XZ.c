/*
 * XREFs of ?Provider@BannerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180579A0C
 * Callers:
 *     ??$BannerAdded@PEBG@BannerTelemetry@@SAX$$QEAPEBG@Z @ 0x18057A388 (--$BannerAdded@PEBG@BannerTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$BannerSuppressed@AEAPEBG@BannerTelemetry@@SAXAEAPEBG@Z @ 0x18057A410 (--$BannerSuppressed@AEAPEBG@BannerTelemetry@@SAXAEAPEBG@Z.c)
 *     ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x18057E108 (-SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ.c)
 *     ?StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ @ 0x18057E1B4 (-StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ.c)
 *     ?StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ @ 0x18057E290 (-StopActivity@DataModelLoad@BannerTelemetry@@MEAAXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ @ 0x18007B64C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@XZ.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

const struct _TlgProvider_t *BannerLogging::Provider(void)
{
  if ( (`BannerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BannerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`BannerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  return (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<BannerLogging>::get() + 1);
}
