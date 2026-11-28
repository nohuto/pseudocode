/*
 * XREFs of _Xp_movx @ 0x1801CC760
 * Callers:
 *     _Dtento @ 0x1801CCBC8 (_Dtento.c)
 *     _LDtento @ 0x1801CD5C4 (_LDtento.c)
 * Callees:
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

void *__fastcall Xp_movx(void *a1, int a2, const void *a3)
{
  memcpy_0(a1, a3, 8LL * a2);
  return a1;
}
