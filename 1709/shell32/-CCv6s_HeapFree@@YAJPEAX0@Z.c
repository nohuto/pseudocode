/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800BCB34
 * Callers:
 *     _DPA_MergeSort @ 0x1800BC100 (_DPA_MergeSort.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x1800BCA58 (_DSA_MergeSort.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     DPA_DeleteAllPtrs @ 0x1804B4E70 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError(0LL);
  return v3;
}
