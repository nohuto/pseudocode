/*
 * XREFs of sub_1805C6880 @ 0x1805C6880
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805C67BC @ 0x1805C67BC (sub_1805C67BC.c)
 */

void *__fastcall sub_1805C6880(void *a1, char a2)
{
  sub_1805C67BC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
