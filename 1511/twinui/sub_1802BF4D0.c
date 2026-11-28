/*
 * XREFs of sub_1802BF4D0 @ 0x1802BF4D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

__int64 *__fastcall sub_1802BF4D0(__int64 *a1, char a2)
{
  sub_180008184(a1 + 10);
  sub_18020E85C(a1 + 9);
  sub_1802AA33C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
