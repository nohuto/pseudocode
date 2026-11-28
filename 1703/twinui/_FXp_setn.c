/*
 * XREFs of _FXp_setn @ 0x18011EF18
 * Callers:
 *     _Stofx @ 0x18011CE6C (_Stofx.c)
 * Callees:
 *     _FXp_addh @ 0x18011E7D4 (_FXp_addh.c)
 *     _FXp_mulh @ 0x18011EC34 (_FXp_mulh.c)
 *     _FXp_setw @ 0x18011EF9C (_FXp_setw.c)
 */

float *__fastcall FXp_setn(float *p, int n, int x)
{
  int v6; // ebx

  v6 = x / 10000;
  FXp_setw(p, n, (float)(x / 10000));
  FXp_mulh(p, n, 10000.0);
  FXp_addh(p, n, (float)(x - 10000 * v6));
  return p;
}
