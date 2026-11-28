/*
 * XREFs of _Xp_movx @ 0x18003E520
 * Callers:
 *     _Dtento @ 0x18003DF78 (_Dtento.c)
 *     _LDtento @ 0x18003E968 (_LDtento.c)
 * Callees:
 *     memcpy_0 @ 0x18001BA12 (memcpy_0.c)
 */

void *__fastcall Xp_movx(void *a1, int a2, const void *a3)
{
  memcpy_0(a1, a3, 8LL * a2);
  return a1;
}
