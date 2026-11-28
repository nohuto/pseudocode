/*
 * XREFs of sub_1801FAF70 @ 0x1801FAF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801FA46C @ 0x1801FA46C (sub_1801FA46C.c)
 */

void *__fastcall sub_1801FAF70(void *a1, char a2)
{
  sub_1801FA46C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
