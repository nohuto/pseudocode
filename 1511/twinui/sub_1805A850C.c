/*
 * XREFs of sub_1805A850C @ 0x1805A850C
 * Callers:
 *     sub_1805A8320 @ 0x1805A8320 (sub_1805A8320.c)
 *     sub_1805A8340 @ 0x1805A8340 (sub_1805A8340.c)
 *     sub_1805A8574 @ 0x1805A8574 (sub_1805A8574.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 */

__int64 __fastcall sub_1805A850C(__int64 a1, char a2)
{
  __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 82) == a2 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v7 = 0LL;
    sub_1802D5824(&v7, v5, 7 - (a2 != 0), 0LL);
    *(_BYTE *)(a1 + 82) = a2 == 0;
    return sub_1801F49F0(&v7);
  }
  return result;
}
