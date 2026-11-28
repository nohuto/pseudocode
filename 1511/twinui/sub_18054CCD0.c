/*
 * XREFs of sub_18054CCD0 @ 0x18054CCD0
 * Callers:
 *     sub_180170120 @ 0x180170120 (sub_180170120.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18054CCD0(__int64 a1, unsigned int a2)
{
  int v2; // r9d
  unsigned int v3; // r10d

  v2 = *(_DWORD *)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 40);
  if ( v2 + a2 < v3 )
    v3 = v2 + a2;
  *(_DWORD *)(a1 + 24) = v3;
  return v3 - v2 < a2;
}
