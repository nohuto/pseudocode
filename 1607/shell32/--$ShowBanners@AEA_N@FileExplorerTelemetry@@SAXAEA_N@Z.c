/*
 * XREFs of ??$ShowBanners@AEA_N@FileExplorerTelemetry@@SAXAEA_N@Z @ 0x180578FD8
 * Callers:
 *     ?CanShowBanners@Banner@Banners@FileExplorer@Windows@Microsoft@@SA_NXZ @ 0x18003E8F8 (-CanShowBanners@Banner@Banners@FileExplorer@Windows@Microsoft@@SA_NXZ.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x1800ACEE4 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char FileExplorerTelemetry::ShowBanners<bool &>()
{
  struct FileExplorerLogging *v0; // rax
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  bool *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  v0 = FileExplorerLogging::Instance();
  v1 = (const struct _TlgProvider_t *)*((_QWORD *)v0 + 1);
  if ( *(_DWORD *)v1 > 5u )
  {
    LOBYTE(v0) = TlgKeywordOn(v1, 0x800000000000uLL);
    if ( (_BYTE)v0 )
    {
      v7 = 0;
      v5 = &Microsoft::Windows::FileExplorer::Banners::Banner::s_isEnabled;
      v6 = 1;
      LOBYTE(v0) = TlgWrite(v2, &unk_1806382B9, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v0;
}
