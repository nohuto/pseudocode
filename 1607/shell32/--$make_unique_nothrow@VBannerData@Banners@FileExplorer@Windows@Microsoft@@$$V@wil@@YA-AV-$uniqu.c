/*
 * XREFs of ??$make_unique_nothrow@VBannerData@Banners@FileExplorer@Windows@Microsoft@@$$V@wil@@YA?AV?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@XZ @ 0x18057AD44
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ @ 0x18057AE58 (--0BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::make_unique_nothrow<Microsoft::Windows::FileExplorer::Banners::BannerData,>(__int64 *a1)
{
  Microsoft::Windows::FileExplorer::Banners::BannerData *v2; // rcx
  __int64 v3; // rax

  v2 = (Microsoft::Windows::FileExplorer::Banners::BannerData *)operator new(
                                                                  (DirectUI *)0x148,
                                                                  (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = 0LL;
  if ( v2 )
    v3 = Microsoft::Windows::FileExplorer::Banners::BannerData::BannerData(v2);
  *a1 = v3;
  return a1;
}
