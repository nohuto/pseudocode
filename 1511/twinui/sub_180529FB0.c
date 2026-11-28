/*
 * XREFs of sub_180529FB0 @ 0x180529FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180529EEC @ 0x180529EEC (sub_180529EEC.c)
 */

void *__fastcall sub_180529FB0(void *a1, char a2)
{
  sub_180529EEC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
