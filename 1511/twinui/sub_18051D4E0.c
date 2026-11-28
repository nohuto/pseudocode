/*
 * XREFs of sub_18051D4E0 @ 0x18051D4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18051D4E0(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
    SetEvent(v1);
  return 0LL;
}
