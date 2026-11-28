/*
 * XREFs of sub_180052B70 @ 0x180052B70
 * Callers:
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180052B70(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
    CoTaskMemFree(v1);
}
