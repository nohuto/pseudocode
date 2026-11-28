/*
 * XREFs of sub_1802A5B40 @ 0x1802A5B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

__int64 *__fastcall sub_1802A5B40(__int64 *a1, char a2)
{
  sub_180008184(a1 + 6);
  sub_180291CE4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
