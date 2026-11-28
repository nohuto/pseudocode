/*
 * XREFs of _LXp_setn @ 0x1801204C0
 * Callers:
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 * Callees:
 *     _LXp_setw @ 0x1801204E0 (_LXp_setw.c)
 */

long double *__fastcall LXp_setn(long double *p, int n, int x)
{
  LXp_setw(p, n, (double)x);
  return p;
}
