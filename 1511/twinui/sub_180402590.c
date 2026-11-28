/*
 * XREFs of sub_180402590 @ 0x180402590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180402590(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 72);
  if ( v1 )
    SetEvent(v1);
  return 0LL;
}
