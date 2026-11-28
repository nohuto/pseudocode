/*
 * XREFs of sub_180385F10 @ 0x180385F10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_180385F10(__int64 a1, __int64 a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 168) != a2 )
  {
    v5 = a2;
    sub_180007414(&v5);
    v5 = *(_QWORD *)(a1 + 168);
    *(_QWORD *)(a1 + 168) = a2;
    sub_180008184(&v5);
  }
  return 0LL;
}
