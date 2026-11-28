/*
 * XREFs of ??$_MergeThem@USortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAXAEBUSortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@_K1@Z @ 0x18057AC2C
 * Callers:
 *     ??$_MergeSort@USortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@@?$CTSimpleArray@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@VBannerData@Banners@FileExplorer@Windows@Microsoft@@U?$default_delete@VBannerData@Banners@FileExplorer@Windows@Microsoft@@@wistd@@@wistd@@@@@@QEAAXAEBUSortByPriority@?1??LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAXXZ@_K1@Z @ 0x18057AB48 (--$_MergeSort@USortByPriority@-1--LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Micros.c)
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

void *__fastcall ____MergeThem_USortByPriority__1__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXXZ____CTSimpleArray_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd___0PPPPPPPO_V__CTPolicyCoTaskMem_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd____V__CSimpleArrayStandardCompareHelper_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd____V__CSimpleArrayStandardMergeHelper_V__unique_ptr_VBannerData_Banners_FileExplorer_Windows_Microsoft__U__default_delete_VBannerData_Banners_FileExplorer_Windows_Microsoft___wistd___wistd______QEAAXAEBUSortByPriority__1__LoadSchema_BannerDataModel_Banners_FileExplorer_Windows_Microsoft__MEAAXXZ__K1_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // r14
  char v11; // si
  __int64 v12; // rbp
  char *v13; // rbx
  const void *v14; // rdx
  void *result; // rax
  unsigned __int64 v16; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    v14 = (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10);
    if ( *(_DWORD *)(*(_QWORD *)v14 + 260LL) - *(_DWORD *)(*(_QWORD *)v13 + 260LL) <= 0 )
    {
      result = memmove(v8, v14, 8uLL);
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v16 )
        v11 = 1;
    }
    else
    {
      result = memmove(v8, v13, 8uLL);
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        result = memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
