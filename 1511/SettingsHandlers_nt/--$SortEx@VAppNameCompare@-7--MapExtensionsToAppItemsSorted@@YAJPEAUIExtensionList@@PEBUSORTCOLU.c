/*
 * XREFs of ??$SortEx@VAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAJAEBVAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@Z @ 0x1802171EC
 * Callers:
 *     ?MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z @ 0x18021A2E4 (-MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180025438 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180027240 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ??$_MergeSort@VAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@_K4@Z @ 0x18021743C (--$_MergeSort@VAppNameCompare@-7--MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORT.c)
 */

__int64 __fastcall ___SortEx_VAppNameCompare__7__MapExtensionsToAppItemsSorted__YAJPEAUIExtensionList__PEBUSORTCOLUMN__IPEAPEAUIObjectArray___Z____CTSimpleArray_V__ComPtr_UIAppListItem___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_UIAppListItem___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_UIAppListItem___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_UIAppListItem___WRL_Microsoft______QEAAJAEBVAppNameCompare__7__MapExtensionsToAppItemsSorted__YAJPEAUIExtensionList__PEBUSORTCOLUMN__IPEAPEAUIObjectArray___Z__Z(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  unsigned __int64 v4; // rcx
  LPVOID *v6; // rsi
  __int64 v7; // rdx
  void *v8; // rcx
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( v4 > 1 )
  {
    v6 = (LPVOID *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = 0LL;
    v3 = ULongLongMult(v4 >> 1, 8uLL, &v10);
    if ( v3 >= 0 )
      v3 = CTCoAllocPolicy::Realloc(v8, v7, 0LL, v10, (void **)(a1 + 16));
    if ( v3 >= 0 )
    {
      ____MergeSort_VAppNameCompare__7__MapExtensionsToAppItemsSorted__YAJPEAUIExtensionList__PEBUSORTCOLUMN__IPEAPEAUIObjectArray___Z____CTSimpleArray_V__ComPtr_UIAppListItem___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_UIAppListItem___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_UIAppListItem___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_UIAppListItem___WRL_Microsoft______QEAAXAEBVAppNameCompare__7__MapExtensionsToAppItemsSorted__YAJPEAUIExtensionList__PEBUSORTCOLUMN__IPEAPEAUIObjectArray___Z__K4_Z(
        a1,
        a2,
        0LL,
        *(_QWORD *)(a1 + 8));
      CoTaskMemFree(*v6);
      *v6 = 0LL;
    }
  }
  return (unsigned int)v3;
}
