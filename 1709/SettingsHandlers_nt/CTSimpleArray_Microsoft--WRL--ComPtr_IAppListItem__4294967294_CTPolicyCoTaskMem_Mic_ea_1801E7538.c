/*
 * XREFs of CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801E7538
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1801E71B0 (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1801E71B0.c)
 * Callees:
 *     memmove_0 @ 0x1800161E6 (memmove_0.c)
 *     memcpy_0 @ 0x18001620C (memcpy_0.c)
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1801E843C (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 */

__int64 __fastcall CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  char v11; // si
  __int64 v12; // r14
  char *v13; // rbx
  __int64 result; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v15 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    if ( (int)MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(a2, *(_QWORD *)(a1 + 16) + 8 * v10, v13) <= 0 )
    {
      memmove_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8uLL);
      result = 1LL;
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v15 )
        v11 = 1;
    }
    else
    {
      memmove_0(v8, v13, 8uLL);
      result = 1LL;
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        result = (__int64)memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
  return result;
}
