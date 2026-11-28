/*
 * XREFs of CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1804BA1B4
 * Callers:
 *     CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeSort__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_ @ 0x1804B9E1C (CTSimpleArray_Microsoft--WRL--ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Mic_ea_1804B9E1C.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 *     _MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare @ 0x1804BABB4 (_MapExtensionsToAppItemsSorted_--_8_--AppNameCompare--Compare.c)
 */

void __fastcall CTSimpleArray_Microsoft::WRL::ComPtr_IAppListItem__4294967294_CTPolicyCoTaskMem_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IAppListItem____CSimpleArrayStandardMergeHelper_Microsoft::WRL::ComPtr_IAppListItem_____::_MergeThem__MapExtensionsToAppItemsSorted_::_8_::AppNameCompare_(
        const MapExtensionsToAppItemsSorted::__l8::AppNameCompare *tcompare,
        const Microsoft::WRL::ComPtr<IAppListItem> *iFirst,
        unsigned __int64 cElems,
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
  unsigned __int64 v14; // [rsp+60h] [rbp+8h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)&tcompare->_direction + 8 * cElems);
  v14 = a4 >> 1;
  memcpy_0(*(void **)&tcompare[4]._direction, v8, v6);
  v9 = v4;
  v10 = 0LL;
  v11 = 0;
  v12 = 0LL;
  v13 = &v8[v6];
  do
  {
    if ( MapExtensionsToAppItemsSorted_::_8_::AppNameCompare::Compare(
           iFirst,
           (const Microsoft::WRL::ComPtr<IAppListItem> *)(*(_QWORD *)&tcompare[4]._direction + 8 * v10)) <= 0 )
    {
      memmove(v8, (const void *)(*(_QWORD *)&tcompare[4]._direction + 8 * v10), 8uLL);
      ++v12;
      ++v10;
      v8 += 8;
      if ( v10 == v14 )
        v11 = 1;
    }
    else
    {
      memmove(v8, v13, 8uLL);
      v8 += 8;
      ++v12;
      ++v9;
      v13 += 8;
      if ( v9 == a4 )
      {
        memcpy_0(v8, (const void *)(*(_QWORD *)&tcompare[4]._direction + 8 * v10), 8 * (a4 - v12));
        v11 = 1;
      }
    }
  }
  while ( !v11 );
}
