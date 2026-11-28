/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x180234C00
 * Callers:
 *     DPA_Destroy @ 0x180234C80 (DPA_Destroy.c)
 *     DSA_DestroyCallback @ 0x1802350D0 (DSA_DestroyCallback.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180073590 (-ResultFromKnownLastError@@YAJXZ.c)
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
