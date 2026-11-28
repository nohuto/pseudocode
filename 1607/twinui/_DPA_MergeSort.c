/*
 * XREFs of _DPA_MergeSort @ 0x180192DE8
 * Callers:
 *     DPA_Sort @ 0x180192D90 (DPA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180192E64 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DPA_MergeSort2 @ 0x180192E90 (_DPA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x180192ED4 (--$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_MergeSort(__int64 a1)
{
  unsigned int ProcessHeap; // eax
  void **v3; // rdi
  HANDLE v4; // rax

  if ( !*(_DWORD *)(a1 + 24) )
    return 1LL;
  ProcessHeap = (unsigned int)GetProcessHeap();
  v3 = (void **)(a1 + 32);
  if ( (int)CCv6s_HeapAllocArray<void *>(ProcessHeap, *(_DWORD *)(a1 + 24) % 2, 2, *(_DWORD *)(a1 + 24) / 2, a1 + 32) >= 0 )
  {
    DPA_MergeSort2(a1, 0LL, *(unsigned int *)(a1 + 24));
    v4 = GetProcessHeap();
    CCv6s_HeapFree(v4, *v3);
    return 1LL;
  }
  *v3 = 0LL;
  return 0LL;
}
