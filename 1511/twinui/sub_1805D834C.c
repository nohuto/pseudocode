/*
 * XREFs of sub_1805D834C @ 0x1805D834C
 * Callers:
 *     sub_1805D82DC @ 0x1805D82DC (sub_1805D82DC.c)
 * Callees:
 *     sub_1805D76B4 @ 0x1805D76B4 (sub_1805D76B4.c)
 *     sub_1805D7818 @ 0x1805D7818 (sub_1805D7818.c)
 *     sub_1805D8510 @ 0x1805D8510 (sub_1805D8510.c)
 */

__int64 __fastcall sub_1805D834C(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v6 = 0LL;
  sub_1805D8510(&v6);
  v3 = sub_1805D7818(&v6, &v5);
  if ( v3 >= 0 )
    v3 = sub_1805D76B4(v6, &xmmword_18061F6D0, a2);
  sub_1805D8510(&v6);
  return (unsigned int)v3;
}
