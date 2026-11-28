/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180022A48
 * Callers:
 *     _DPA_MergeSort @ 0x1800229D0 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x1804811D0 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x1804812C0 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x1804813D0 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x180481674 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180481820 (DSA_DeleteAllItems.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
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
