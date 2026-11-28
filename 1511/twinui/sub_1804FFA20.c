/*
 * XREFs of sub_1804FFA20 @ 0x1804FFA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802900C0 @ 0x1802900C0 (sub_1802900C0.c)
 *     sub_18042114C @ 0x18042114C (sub_18042114C.c)
 */

_QWORD *__fastcall sub_1804FFA20(_QWORD *a1, char a2)
{
  *a1 = &off_18069C300;
  a1[1] = off_180687CA8;
  a1[2] = off_18069C2C8;
  a1[3] = off_180687AF0;
  sub_18042114C((__int64)a1, 0LL, 0LL);
  sub_1802900C0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
