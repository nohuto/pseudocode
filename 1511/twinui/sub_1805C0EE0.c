/*
 * XREFs of sub_1805C0EE0 @ 0x1805C0EE0
 * Callers:
 *     sub_1801711F0 @ 0x1801711F0 (sub_1801711F0.c)
 *     sub_1805BF9F0 @ 0x1805BF9F0 (sub_1805BF9F0.c)
 *     sub_1805C0F90 @ 0x1805C0F90 (sub_1805C0F90.c)
 *     sub_1805C1250 @ 0x1805C1250 (sub_1805C1250.c)
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C8EFC @ 0x1805C8EFC (sub_1805C8EFC.c)
 */

__int64 __fastcall sub_1805C0EE0(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v7 = 0LL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  result = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v8, &v7);
  if ( (int)result >= 0 )
    return sub_1805C8EFC(v7, a3, a4);
  return result;
}
