/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x180586D60
 * Callers:
 *     ??$_MergeSort@VAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@_K4@Z @ 0x180586264 (--$_MergeSort@VAppNameCompare@-7--MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORT.c)
 *     ??$_MergeThem@VAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@@?$CTSimpleArray@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppListItem@@@WRL@Microsoft@@@@@@QEAAXAEBVAppNameCompare@?7??MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORTCOLUMN@@IPEAPEAUIObjectArray@@@Z@_K4@Z @ 0x180586604 (--$_MergeThem@VAppNameCompare@-7--MapExtensionsToAppItemsSorted@@YAJPEAUIExtensionList@@PEBUSORT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x18058E7C4 (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(_DWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  unsigned __int8 *v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 *v9; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned __int8 **, unsigned int *))(*(_QWORD *)*a2 + 48LL))(*a2, &v9, &v11) >= 0
    && (*(int (__fastcall **)(_QWORD, unsigned __int8 **, unsigned int *))(*(_QWORD *)*a3 + 48LL))(*a3, &v8, &v10) >= 0 )
  {
    v6 = -1;
    if ( *a1 == 1 )
      v6 = 1;
    return (unsigned int)(v6 * CompareSortKeys(v9, v11, v8, v10));
  }
  return v5;
}
