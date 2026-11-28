/*
 * XREFs of sub_1800120C0 @ 0x1800120C0
 * Callers:
 *     sub_180012070 @ 0x180012070 (sub_180012070.c)
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180013A44 @ 0x180013A44 (sub_180013A44.c)
 *     sub_18003CF24 @ 0x18003CF24 (sub_18003CF24.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1800120C0(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  v6 = a2;
  sub_180007414(&v6);
  v4 = sub_180013A44(a1 + 96, &v6, v3, &v8);
  sub_180008184(&v6);
  sub_1800CA7D0(&v7);
  if ( v4 >= 0 )
    return (unsigned int)sub_18003CF24(a1 + 96, v8);
  return (unsigned int)v4;
}
