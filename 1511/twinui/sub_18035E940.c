/*
 * XREFs of sub_18035E940 @ 0x18035E940
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180356998 @ 0x180356998 (sub_180356998.c)
 *     sub_18035CEA8 @ 0x18035CEA8 (sub_18035CEA8.c)
 */

__int64 __fastcall sub_18035E940(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  v1 = v5;
  sub_180007414(&v5);
  if ( (int)sub_180356998(v1) >= 0 )
  {
    v4 = v1;
    sub_180007414(&v4);
    sub_18035CEA8(*(_QWORD *)(a1 + 16), (__int64)&v4);
    sub_180008184(&v4);
  }
  return sub_180008184(&v5);
}
