/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x18029095C
 * Callers:
 *     DPA_Destroy @ 0x180290AB0 (DPA_Destroy.c)
 *     _DSA_MergeSort @ 0x180290F80 (_DSA_MergeSort.c)
 *     DSA_DeleteAllItems @ 0x180291200 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x1802912C0 (DSA_Destroy.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18005AEE0 (-ResultFromKnownLastError@@YAJXZ.c)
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
