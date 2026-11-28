/*
 * XREFs of ??$Enum@V_lambda_4c4318a0ed85952afa74048d9d301482_@@@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAHV_lambda_4c4318a0ed85952afa74048d9d301482_@@@Z @ 0x18057A4E0
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ @ 0x18057E108 (-SetPendingDeletion@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::Enum<_lambda_4c4318a0ed85952afa74048d9d301482_>(
        __int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    while ( v1 < *(_DWORD *)(a1 + 4) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24LL * v1) == 1 )
        Microsoft::Windows::FileExplorer::Banners::BannerData::SetPendingDeletion(*(Microsoft::Windows::FileExplorer::Banners::BannerData **)(v3 + 24LL * v1 + 16));
      ++v1;
    }
  }
  return 1LL;
}
