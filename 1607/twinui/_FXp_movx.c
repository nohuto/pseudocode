/*
 * XREFs of _FXp_movx @ 0x1801CBB60
 * Callers:
 *     _FDtento @ 0x1801CBFB8 (_FDtento.c)
 * Callees:
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 */

void *__fastcall FXp_movx(void *a1, int a2, const void *a3)
{
  memcpy_0(a1, a3, 4LL * a2);
  return a1;
}
