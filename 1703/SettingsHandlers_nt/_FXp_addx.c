/*
 * XREFs of _FXp_addx @ 0x18003CE90
 * Callers:
 *     _Stofx @ 0x18003B52C (_Stofx.c)
 *     _FXp_mulx @ 0x18003D18C (_FXp_mulx.c)
 * Callees:
 *     _FXp_addh @ 0x18003CB48 (_FXp_addh.c)
 */

float *__fastcall FXp_addx(float *a1, int a2, float *a3, int a4)
{
  int i; // edi

  for ( i = 0; i < a4; ++a3 )
  {
    if ( *a3 == 0.0 )
      break;
    FXp_addh(a1, a2, *a3);
    ++i;
  }
  return a1;
}
