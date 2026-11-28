/*
 * XREFs of _DPA_MergeSort @ 0x18003D430
 * Callers:
 *     DPA_Sort @ 0x18003D3E0 (DPA_Sort.c)
 * Callees:
 *     ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18003D4A8 (-CCv6s_HeapFree@@YAJPEAX0@Z.c)
 *     _DPA_MergeSort2 @ 0x18003D4D0 (_DPA_MergeSort2.c)
 *     ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x18003D510 (--$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z.c)
 */

__int64 __fastcall DPA_MergeSort(SORTPARAMS *psp)
{
  HANDLE ProcessHeap; // rax
  void **p_ppT; // rdi
  HANDLE v4; // rax

  if ( !psp->cp )
    return 1LL;
  ProcessHeap = GetProcessHeap();
  p_ppT = (void **)&psp->ppT;
  if ( CCv6s_HeapAllocArray<void *>(ProcessHeap, psp->cp % 2, 2uLL, psp->cp / 2, &psp->ppT) >= 0 )
  {
    DPA_MergeSort2(psp, 0, psp->cp);
    v4 = GetProcessHeap();
    CCv6s_HeapFree(v4, *p_ppT);
    return 1LL;
  }
  *p_ppT = 0LL;
  return 0LL;
}
