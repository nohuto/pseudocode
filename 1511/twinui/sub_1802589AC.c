/*
 * XREFs of sub_1802589AC @ 0x1802589AC
 * Callers:
 *     sub_18023807C @ 0x18023807C (sub_18023807C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1802589AC(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 168) != a2 )
  {
    v9 = a2;
    sub_180007414(&v9);
    v9 = *(_QWORD *)(a1 + 168);
    *(_QWORD *)(a1 + 168) = a2;
    sub_180008184(&v9);
  }
  sub_180008134((__int64 *)(a1 + 176), a3);
  result = 0LL;
  *(_DWORD *)(a1 + 224) = a4;
  return result;
}
