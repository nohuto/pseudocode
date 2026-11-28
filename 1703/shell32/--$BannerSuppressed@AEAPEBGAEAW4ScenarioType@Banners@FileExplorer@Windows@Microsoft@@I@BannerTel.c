/*
 * XREFs of ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z @ 0x1804D23C8
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG@Z @ 0x1804D34EC (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x1800AAE5C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char __fastcall BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
        LPCWSTR *a1,
        int *a2,
        __int64 a3)
{
  TraceLoggingHProvider *v6; // rax
  int v7; // ecx
  TraceLoggingHProvider v8; // r10
  int v10; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-58h] BYREF
  int *v13; // [rsp+70h] [rbp-48h]
  int v14; // [rsp+78h] [rbp-40h]
  int v15; // [rsp+7Ch] [rbp-3Ch]
  __int64 v16; // [rsp+80h] [rbp-38h]
  int v17; // [rsp+88h] [rbp-30h]
  int v18; // [rsp+8Ch] [rbp-2Ch]

  v6 = (TraceLoggingHProvider *)wil::details::static_lazy<BannerLogging>::get(
                                  (__int64)a1,
                                  (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v6[1] > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v6[1], 0x800000000000uLL);
    if ( (_BYTE)v6 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a1);
      v15 = 0;
      v7 = *a2;
      v18 = 0;
      v13 = &v10;
      v14 = 4;
      v17 = 4;
      v10 = v7;
      v16 = a3;
      LOBYTE(v6) = TlgWrite(v8, &unk_18056A2E4, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
