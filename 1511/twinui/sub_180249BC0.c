/*
 * XREFs of sub_180249BC0 @ 0x180249BC0
 * Callers:
 *     sub_180245230 @ 0x180245230 (sub_180245230.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180248110 @ 0x180248110 (sub_180248110.c)
 */

__int64 __fastcall sub_180249BC0(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 60) = 0;
  v1 = a1;
  v6 = a1;
  sub_180007414(&v6);
  v5 = v1;
  sub_180007414(&v5);
  LODWORD(v1) = sub_180248110(v3, v2, *(_DWORD *)(v1 + 56), &v5);
  sub_180008184(&v5);
  sub_180008184(&v6);
  return (unsigned int)v1;
}
