/*
 * XREFs of _FXp_setn @ 0x18003D28C
 * Callers:
 *     _Stofx @ 0x18003B52C (_Stofx.c)
 * Callees:
 *     _FXp_addh @ 0x18003CB48 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18003CFA8 (_FXp_mulh.c)
 *     _FXp_setw @ 0x18003D310 (_FXp_setw.c)
 */

float *__fastcall FXp_setn(float *a1, unsigned int a2, int a3)
{
  int v6; // ebx

  v6 = a3 / 10000;
  FXp_setw(a1, a2);
  FXp_mulh(a1, a2, 10000.0);
  FXp_addh(a1, a2, (float)(a3 - 10000 * v6));
  return a1;
}
