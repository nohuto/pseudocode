/*
 * XREFs of sub_1805A8084 @ 0x1805A8084
 * Callers:
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A7600 @ 0x1805A7600 (sub_1805A7600.c)
 * Callees:
 *     sub_1802F71C4 @ 0x1802F71C4 (sub_1802F71C4.c)
 *     sub_1805AFB10 @ 0x1805AFB10 (sub_1805AFB10.c)
 */

__int64 __fastcall sub_1805A8084(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rcx
  int v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+58h] [rbp+20h] BYREF
  int v7; // [rsp+5Ch] [rbp+24h]

  v5 = a2;
  v3 = a1 + 200;
  if ( a3 )
    return sub_1802F71C4(v3, (__int64)&v5);
  v6 = 0;
  v7 = 0;
  return sub_1805AFB10(v3, a2, &v5, &v6);
}
