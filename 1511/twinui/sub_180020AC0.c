/*
 * XREFs of sub_180020AC0 @ 0x180020AC0
 * Callers:
 *     sub_180098300 @ 0x180098300 (sub_180098300.c)
 *     sub_1800E5A60 @ 0x1800E5A60 (sub_1800E5A60.c)
 *     sub_1800E8B20 @ 0x1800E8B20 (sub_1800E8B20.c)
 * Callees:
 *     sub_1800E8768 @ 0x1800E8768 (sub_1800E8768.c)
 */

void *__fastcall sub_180020AC0(void *a1, char a2)
{
  sub_1800E8768();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
