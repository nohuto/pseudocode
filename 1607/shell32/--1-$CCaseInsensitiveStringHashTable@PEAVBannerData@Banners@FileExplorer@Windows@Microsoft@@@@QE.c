/*
 * XREFs of ??1?$CCaseInsensitiveStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@@QEAA@XZ @ 0x18057B084
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?RemoveAll@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18005A1E0 (-RemoveAll@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCom.c)
 */

void __fastcall CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>::~CCaseInsensitiveStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *>(
        __int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 16) )
  {
    while ( v1 < *(_DWORD *)(a1 + 4) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24LL * v1) == 1 )
        CoTaskMemFree(*(LPVOID *)(v3 + 24LL * v1 + 8));
      ++v1;
    }
  }
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
  CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(a1);
}
