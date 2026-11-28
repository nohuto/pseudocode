/*
 * XREFs of _LDscale @ 0x18003E0C8
 * Callers:
 *     _Stoldx @ 0x18003B994 (_Stoldx.c)
 *     _LXp_addh @ 0x18003E0D0 (_LXp_addh.c)
 *     _LXp_mulh @ 0x18003E544 (_LXp_mulh.c)
 *     _LXp_setw @ 0x18003E854 (_LXp_setw.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LDscale(_WORD *a1, int a2)
{
  return Dscale(a1, a2);
}
