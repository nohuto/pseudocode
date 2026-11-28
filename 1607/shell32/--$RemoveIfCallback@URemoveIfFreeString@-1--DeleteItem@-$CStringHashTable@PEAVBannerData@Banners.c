/*
 * XREFs of ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXAEAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z@@Z @ 0x18057A6A8
 * Callers:
 *     ?DeleteItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBG@Z @ 0x18057B8D4 (-DeleteItem@-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInse.c)
 * Callees:
 *     ?CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z @ 0x1800359B4 (-CompareKey@CCaseInsensitiveStringCompare@@SAHQEBG0@Z.c)
 */

_UNKNOWN **__fastcall ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z____CSimpleHashTable_PEBGPEAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QEAAXAEAURemoveIfFreeString__1__DeleteItem___CStringHashTable_PEAVBannerData_Banners_FileExplorer_Windows_Microsoft__VCCaseInsensitiveStringHashPolicy__VCCaseInsensitiveStringCompare____QEAAJAEBQEBG_Z__Z(
        __int64 a1,
        __int64 a2)
{
  _UNKNOWN **result; // rax
  __int64 i; // rdi
  __int64 v6; // rbp
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v6 + 24 * i) == 1 )
      {
        result = (_UNKNOWN **)CCaseInsensitiveStringCompare::CompareKey(
                                *(const WCHAR **)(v6 + 24 * i + 8),
                                *(const WCHAR **)(a2 + 8));
        if ( (_DWORD)result )
        {
          CoTaskMemFree(*(LPVOID *)(v6 + 24 * i + 8));
          *(_BYTE *)a2 = 1;
          result = *(_UNKNOWN ***)(a1 + 16);
          if ( LODWORD(result[3 * i]) == 1 )
          {
            LODWORD(result[3 * i]) = 2;
            ++*(_DWORD *)(a1 + 8);
            --*(_DWORD *)a1;
          }
        }
      }
    }
  }
  return result;
}
