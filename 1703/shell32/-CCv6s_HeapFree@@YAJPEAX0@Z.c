/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800956E4
 * Callers:
 *     _DPA_MergeSort @ 0x180093FA0 (_DPA_MergeSort.c)
 *     Str_SetPtrW @ 0x180095480 (Str_SetPtrW.c)
 *     _DSA_MergeSort @ 0x180095608 (_DSA_MergeSort.c)
 *     DPA_Destroy @ 0x180095690 (DPA_Destroy.c)
 *     DPA_DeleteAllPtrs @ 0x1800C2B40 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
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
