/*
 * XREFs of _LDtest @ 0x1801CDDC0
 * Callers:
 *     _LXp_addh @ 0x1801CCD2C (_LXp_addh.c)
 *     _LXp_mulh @ 0x1801CD188 (_LXp_mulh.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int16 __cdecl LDtest(long double *a1)
{
  return Dtest(a1);
}
