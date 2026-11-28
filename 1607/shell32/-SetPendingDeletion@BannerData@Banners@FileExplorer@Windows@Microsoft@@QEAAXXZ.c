/*
 * XREFs of ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x18057E108
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 *     ??$Enum@V_lambda_4c4318a0ed85952afa74048d9d301482_@@@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAHV_lambda_4c4318a0ed85952afa74048d9d301482_@@@Z @ 0x18057A4E0 (--$Enum@V_lambda_4c4318a0ed85952afa74048d9d301482_@@@-$CStringHashTable@PEAVBannerData@Banners@F.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?Provider@BannerLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x180579A0C (-Provider@BannerLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  const WCHAR *v1; // rdi
  const struct _TlgProvider_t *v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = &pszPath;
  if ( *((_QWORD *)this + 3) )
    v1 = (const WCHAR *)*((_QWORD *)this + 3);
  v3 = BannerLogging::Provider();
  if ( *(_DWORD *)v3 > 5u && TlgKeywordOn(v3, 0x200000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, v1);
    TlgWrite(v4, &unk_18063847D, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *((_BYTE *)this + 320) = 1;
}
