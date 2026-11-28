/*
 * XREFs of sub_1805C0E80 @ 0x1805C0E80
 * Callers:
 *     sub_1801711E0 @ 0x1801711E0 (sub_1801711E0.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C8E54 @ 0x1805C8E54 (sub_1805C8E54.c)
 */

__int64 __fastcall sub_1805C0E80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
    return sub_1805C8E54(v7, a3, a4);
  return result;
}
