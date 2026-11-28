/*
 * XREFs of ??$CCv6s_HeapAllocArray@PEAX@@YAJPEAXK_K1PEAPEAPEAX@Z @ 0x180022AB0
 * Callers:
 *     _DPA_MergeSort @ 0x1800229D0 (_DPA_MergeSort.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCv6s_HeapAllocArray<void *>(
        void *hHeap,
        unsigned int ct,
        unsigned __int64 prgt,
        unsigned __int64 a4,
        void ***dwFlags)
{
  unsigned int v5; // ebx
  void **v6; // rax

  v5 = 0;
  *dwFlags = 0LL;
  if ( is_mul_ok(8uLL, a4) )
  {
    v6 = (void **)HeapAlloc(hHeap, 8u, 8 * a4);
    if ( v6 )
      *dwFlags = v6;
    else
      return (unsigned int)-2147024882;
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v5;
}
