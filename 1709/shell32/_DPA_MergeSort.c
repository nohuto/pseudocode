/*
 * XREFs of _DPA_MergeSort @ 0x1800BC100
 * Callers:
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 * Callees:
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x1800BC178 (--$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z.c)
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800BCB34 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DPA_MergeSort2 @ 0x1800BDB9C (_DPA_MergeSort2.c)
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
