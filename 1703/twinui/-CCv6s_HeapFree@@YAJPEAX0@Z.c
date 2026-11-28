/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18003D4A8
 * Callers:
 *     _DPA_MergeSort @ 0x18003D430 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1804B7880 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x1804B7970 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x1804B7A80 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x1804B7D2C (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x1804B7ED0 (DSA_DeleteAllItems.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *hHeap, void *pv)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(hHeap, 0, pv);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
