/*
 * XREFs of sub_180248B20 @ 0x180248B20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

__int64 *__fastcall sub_180248B20(__int64 *a1, char a2)
{
  sub_180008184(a1 + 5);
  sub_180291CE4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
