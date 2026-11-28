/*
 * XREFs of _LDscale @ 0x1801CCD20
 * Callers:
 *     _Stoldx @ 0x1801CA1B0 (_Stoldx.c)
 *     _LXp_addh @ 0x1801CCD2C (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801CD188 (_LXp_mulh.c)
 *     _LXp_setw @ 0x1801CD4AC (_LXp_setw.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LDscale(_WORD *a1, int a2)
{
  return Dscale(a1, a2);
}
