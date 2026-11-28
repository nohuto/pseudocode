/*
 * XREFs of _FXp_addx @ 0x18011EB1C
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 *     _FXp_mulx @ 0x18011EE18 (_FXp_mulx.c)
 * Callees:
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 */

float *__fastcall FXp_addx(float *p, int n, float *q, int m)
{
  int i; // edi

  for ( i = 0; i < m; ++q )
  {
    if ( *q == 0.0 )
      break;
    FXp_addh(p, n, *q);
    ++i;
  }
  return p;
}
