/*
 * XREFs of _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1801E843C
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801E71B0 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1801E71B0.c)
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801E7538 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1801E7538.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CompareSortKeys@@YAHPEBEK0K@Z @ 0x180224164 (-CompareSortKeys@@YAHPEBEK0K@Z.c)
 */

__int64 __fastcall MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(_DWORD *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int v6; // ebx
  int v7; // ecx
  unsigned __int8 *v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 *v10; // [rsp+28h] [rbp-10h] BYREF
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned __int8 **, unsigned int *))(*(_QWORD *)*a2 + 48LL))(*a2, &v10, &v12) >= 0
    && (*(int (__fastcall **)(_QWORD, unsigned __int8 **, unsigned int *))(*(_QWORD *)*a3 + 48LL))(*a3, &v9, &v11) >= 0 )
  {
    v6 = CompareSortKeys(v10, v12, v9, v11);
    v7 = 1;
    if ( *a1 != 1 )
      v7 = -1;
    return (unsigned int)(v7 * v6);
  }
  return v5;
}
