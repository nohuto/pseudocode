/*
 * XREFs of _Xp_movx @ 0x18011F868
 * Callers:
 *     _Dtento @ 0x18011FCB0 (_Dtento.c)
 *     _LDtento @ 0x1801205F4 (_LDtento.c)
 * Callees:
 *     memcpy_0 @ 0x180120EAE (memcpy_0.c)
 */

long double *__fastcall Xp_movx(long double *p, int n, const long double *q)
{
  memcpy_0(p, q, 8LL * n);
  return p;
}
