/*
 * XREFs of sub_1802CEA60 @ 0x1802CEA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CEA14 @ 0x1802CEA14 (sub_1802CEA14.c)
 */

void *__fastcall sub_1802CEA60(void *a1, char a2)
{
  sub_1802CEA14((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
