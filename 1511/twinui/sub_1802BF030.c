/*
 * XREFs of sub_1802BF030 @ 0x1802BF030
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 *     sub_1802C4F9C @ 0x1802C4F9C (sub_1802C4F9C.c)
 *     sub_1802C5154 @ 0x1802C5154 (sub_1802C5154.c)
 *     sub_1802C6C94 @ 0x1802C6C94 (sub_1802C6C94.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1802BF030(_QWORD *a1, char a2)
{
  __int64 v4; // rcx

  *a1 = &off_18066D0E0;
  a1[1] = off_18066D0C0;
  a1[2] = off_18066D088;
  a1[3] = off_18066D040;
  sub_1802C6C94(a1, 0LL);
  v4 = a1[21];
  if ( v4 )
    sub_1802C4F9C(v4);
  sub_1802C5154(a1 + 8);
  sub_1802BECE0((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
