/*
 * XREFs of ??$SortEx@USortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAJAEBUSortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@@Z @ 0x18057A744
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ @ 0x18003D9A0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180107B60 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ??$_MergeSort@USortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAXAEBUSortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@_K1@Z @ 0x18057AB48 (--$_MergeSort@USortByPriority@-1--LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Micros.c)
 */

__int64 __fastcall ___SortEx_USortByPriority__1__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXXZ____CTSimpleArray_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd___0PPPPPPPO_V__CTPolicyCoTaskMem_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd____V__CSimpleArrayStandardCompareHelper_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd____V__CSimpleArrayStandardMergeHelper_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd______QEAAJAEBUSortByPriority__1__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXXZ__Z(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  LPVOID *v7; // rsi

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = v4 >> 1;
    v7 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v3 = CTCoAllocPolicy::Realloc((void *)v6, (v6 * (unsigned __int128)8u) >> 64, 0LL, 8 * v6, (void **)(a1 + 16));
      if ( v3 >= 0 )
      {
        ____MergeSort_USortByPriority__1__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXXZ____CTSimpleArray_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd___0PPPPPPPO_V__CTPolicyCoTaskMem_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd____V__CSimpleArrayStandardCompareHelper_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd____V__CSimpleArrayStandardMergeHelper_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd______QEAAXAEBUSortByPriority__1__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXXZ__K1_Z(
          a1,
          a2,
          0LL,
          *(_QWORD *)(a1 + 8));
        CoTaskMemFree(*v7);
        *v7 = 0LL;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
