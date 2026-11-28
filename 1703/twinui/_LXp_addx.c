/*
 * XREFs of _LXp_addx @ 0x180120160
 * Callers:
 *     _Stoldx @ 0x18011D2D4 (_Stoldx.c)
 *     _LXp_mulx @ 0x1801203BC (_LXp_mulx.c)
 * Callees:
 *     _LXp_addh @ 0x18011FE08 (_LXp_addh.c)
 */

long double *__fastcall LXp_addx(long double *p, int n, long double *q, int m)
{
  int i; // edi

  for ( i = 0; i < m; ++q )
  {
    if ( *q == 0.0 )
      break;
    LXp_addh(p, n, *q);
    ++i;
  }
  return p;
}
