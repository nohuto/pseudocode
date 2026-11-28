/*
 * XREFs of ?CCv6s_HeapFree@@YAJPEAX0@Z @ 0x1800E0BE8
 * Callers:
 *     sub_1800E0B00 @ 0x1800E0B00 (sub_1800E0B00.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     DPA_DeleteAllPtrs @ 0x18011B8D0 (DPA_DeleteAllPtrs.c)
 * Callees:
 *     HRESULTFromLastErrorError @ 0x180562804 (HRESULTFromLastErrorError.c)
 */

__int64 __fastcall CCv6s_HeapFree(void *a1, void *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = HeapFree(a1, 0, a2);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)HRESULTFromLastErrorError(0LL);
  return v3;
}
