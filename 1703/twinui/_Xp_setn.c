/*
 * XREFs of _Xp_setn @ 0x18011FB7C
 * Callers:
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 * Callees:
 *     _Xp_setw @ 0x18011FB9C (_Xp_setw.c)
 */

long double *__fastcall Xp_setn(long double *p, int n, int x)
{
  Xp_setw(p, n, (double)x);
  return p;
}
