/*
 * XREFs of ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x1804D1AC8
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x18001B700 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     ?UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z @ 0x18001BDFC (-UpdateLocation@Banner@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z @ 0x1800B9F4C (-get@-$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

char __fastcall BannerTelemetry::BannerSuppressed<unsigned int>(__int64 a1)
{
  LPVOID v2; // rax
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v2 = wil::details::static_lazy<BannerLogging>::get(
         a1,
         (void (__cdecl *)())lambda_a16fd3360bf87acf34001323bee499c2_::_lambda_invoker_cdecl_);
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)v2 + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(v3, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = a1;
      v8 = 4;
      LOBYTE(v2) = TlgWrite(v4, &unk_18056A303, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v2;
}
