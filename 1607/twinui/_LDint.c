/*
 * XREFs of _LDint @ 0x1801CDDCC
 * Callers:
 *     _LXp_addh @ 0x1801CCD2C (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801CD188 (_LXp_mulh.c)
 *     _LXp_setw @ 0x1801CD4AC (_LXp_setw.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall LDint(_WORD *a1, __int16 a2)
{
  return Dint(a1, a2);
}
