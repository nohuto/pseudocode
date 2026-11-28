/*
 * XREFs of sub_1805D82DC @ 0x1805D82DC
 * Callers:
 *     sub_1805D81C0 @ 0x1805D81C0 (sub_1805D81C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1805D834C @ 0x1805D834C (sub_1805D834C.c)
 */

__int64 __fastcall sub_1805D82DC(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  sub_180008184(&v6);
  v4 = CreateRandomAccessStreamOverStream(a1, 0LL, &xmmword_18061F6D0, &v6);
  if ( v4 >= 0 )
    v4 = sub_1805D834C(v6, a2);
  sub_180008184(&v6);
  return (unsigned int)v4;
}
