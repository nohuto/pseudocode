/*
 * XREFs of sub_180248CD4 @ 0x180248CD4
 * Callers:
 *     sub_18023EB60 @ 0x18023EB60 (sub_18023EB60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180248074 @ 0x180248074 (sub_180248074.c)
 */

__int64 __fastcall sub_180248CD4(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = a1;
  *(_DWORD *)(a1 + 60) = 1;
  v6 = a1;
  sub_180007414(&v6);
  v5 = v1;
  sub_180007414(&v5);
  LODWORD(v1) = sub_180248074(v3, v2, *(_DWORD *)(v1 + 56), &v5);
  sub_180008184(&v5);
  sub_180008184(&v6);
  return (unsigned int)v1;
}
