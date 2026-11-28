/*
 * XREFs of _FXp_movx @ 0x18011EC10
 * Callers:
 *     _FDtento @ 0x18011F04C (_FDtento.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

float *__fastcall FXp_movx(float *p, int n, const float *q)
{
  memcpy_0(p, q, 4LL * n);
  return p;
}
