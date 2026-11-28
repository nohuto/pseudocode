/*
 * XREFs of ?DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x18057B8D4
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x18057A6A8 (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@PEAVBannerData@Banners.c)
 */

__int64 __fastcall CStringHashTable<Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare>::DeleteItem(
        __int64 a1,
        __int64 *a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]

  v4 = *a2;
  v3[0] = 0;
  ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBGPEAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z__Z(
    a1,
    (__int64)v3);
  return v3[0] == 0 ? 0x8002802B : 0;
}
