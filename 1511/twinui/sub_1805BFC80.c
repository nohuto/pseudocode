/*
 * XREFs of sub_1805BFC80 @ 0x1805BFC80
 * Callers:
 *     sub_180171000 @ 0x180171000 (sub_180171000.c)
 *     sub_1805BF9F0 @ 0x1805BF9F0 (sub_1805BF9F0.c)
 *     sub_1805C2680 @ 0x1805C2680 (sub_1805C2680.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C879C @ 0x1805C879C (sub_1805C879C.c)
 */

__int64 __fastcall sub_1805BFC80(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1805BFAB8((_QWORD *)(a1 + 64), a2 + 8, &v8);
  if ( (int)result >= 0 )
    return sub_1805C879C(v8, a2, a3, a4);
  return result;
}
