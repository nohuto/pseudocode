/*
 * XREFs of sub_1805C1390 @ 0x1805C1390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 */

__int64 __fastcall sub_1805C1390(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  *a3 = 0;
  v6 = a2;
  result = sub_1805BFAB8((_QWORD *)(a1 + 64), (__int64)&v6, &v5);
  if ( (int)result >= 0 )
    *a3 = *(_BYTE *)(v5 + 125);
  return result;
}
