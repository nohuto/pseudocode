/*
 * XREFs of _Xp_addx @ 0x18011F770
 * Callers:
 *     _Stodx @ 0x18011D0A4 (_Stodx.c)
 *     _Xp_mulx @ 0x18011FA78 (_Xp_mulx.c)
 * Callees:
 *     _Xp_addh @ 0x18011F418 (_Xp_addh.c)
 */

long double *__fastcall Xp_addx(long double *p, int n, long double *q, int m)
{
  int i; // edi

  for ( i = 0; i < m; ++q )
  {
    if ( *q == 0.0 )
      break;
    Xp_addh(p, n, *q);
    ++i;
  }
  return p;
}
