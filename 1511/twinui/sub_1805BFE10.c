/*
 * XREFs of sub_1805BFE10 @ 0x1805BFE10
 * Callers:
 *     sub_180171020 @ 0x180171020 (sub_180171020.c)
 *     sub_1805C0BE0 @ 0x1805C0BE0 (sub_1805C0BE0.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C8BC4 @ 0x1805C8BC4 (sub_1805C8BC4.c)
 */

__int64 __fastcall sub_1805BFE10(__int64 a1, unsigned int *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  result = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)(a2 + 2), &v6);
  if ( (int)result >= 0 )
    return sub_1805C8BC4(v6, *a2, a3);
  return result;
}
