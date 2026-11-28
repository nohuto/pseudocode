/*
 * XREFs of _LDscale @ 0x18011FE00
 * Callers:
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 *     _LXp_addh @ 0x18011FE08 (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801201D0 (_LXp_mulh.c)
 *     _LXp_setw @ 0x1801204E0 (_LXp_setw.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LDscale(long double *px, int lexp)
{
  return Dscale(px, lexp);
}
