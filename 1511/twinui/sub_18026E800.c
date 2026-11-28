/*
 * XREFs of sub_18026E800 @ 0x18026E800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802AA33C @ 0x1802AA33C (sub_1802AA33C.c)
 */

__int64 *__fastcall sub_18026E800(__int64 *a1, char a2)
{
  *a1 = (__int64)&off_180668800;
  a1[1] = (__int64)off_1806688A0;
  a1[2] = (__int64)off_180668858;
  sub_180008184(a1 + 7);
  sub_1802AA33C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
