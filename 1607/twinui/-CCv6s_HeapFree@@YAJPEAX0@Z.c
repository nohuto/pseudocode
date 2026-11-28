/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180192E64
 * Callers:
 *     _DPA_MergeSort @ 0x180192DE8 (_DPA_MergeSort.c)
 *     DPA_DeleteAllPtrs @ 0x180580A40 (DPA_DeleteAllPtrs.c)
 *     DPA_Destroy @ 0x180580B50 (DPA_Destroy.c)
 *     Str_SetPtrW @ 0x180580C80 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x180580F4C (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180581100 (DSA_DeleteAllItems.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
