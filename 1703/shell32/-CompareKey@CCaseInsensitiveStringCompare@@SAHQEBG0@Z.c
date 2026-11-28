/*
 * XREFs of ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1800A3F4C
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGV?$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800A3DFC (-s_LookupEntry@-$CSimpleHashTable@PEBGV-$ComPtr@UIShellItem@@@WRL@Microsoft@@VCCaseInsensitiveSt.c)
 *     CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIfCallback__CStringHashTable_Microsoft::Windows::FileExplorer::Banners::BannerData_____ptr64_CCaseInsensitiveStringHashPolicy_CCaseInsensitiveStringCompare_::DeleteItem_::_2_::RemoveIfFreeString_ @ 0x1804D26F4 (CSimpleHashTable_unsigned_short_const_____ptr64_Microsoft--Windows--FileExplorer--B_ea_1804D26F4.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1804D6E1C (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCaseInsensitiveStringCompare::CompareKey(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
