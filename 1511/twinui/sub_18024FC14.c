/*
 * XREFs of sub_18024FC14 @ 0x18024FC14
 * Callers:
 *     sub_180245968 @ 0x180245968 (sub_180245968.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180045F58 @ 0x180045F58 (sub_180045F58.c)
 *     sub_18024EA0C @ 0x18024EA0C (sub_18024EA0C.c)
 *     sub_18024EAE0 @ 0x18024EAE0 (sub_18024EAE0.c)
 *     sub_180250394 @ 0x180250394 (sub_180250394.c)
 */

__int64 __fastcall sub_18024FC14(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-10h] BYREF
  __int64 v9; // [rsp+28h] [rbp-8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v12 = a3;
  v11 = a2;
  v10 = 0LL;
  v13 = a1;
  v4 = sub_18024EA0C(&v10, &v11, &v12, &v13);
  if ( v4 >= 0 )
  {
    v4 = sub_180250394(a1);
    if ( v4 >= 0 )
    {
      v13 = a1;
      sub_180007414(&v13);
      v8 = a1;
      sub_180007414(&v8);
      v9 = v10;
      sub_180007414(&v9);
      v4 = sub_18024EAE0(v6, v5, *(_DWORD *)(a1 + 40), &v8);
      sub_180045F58(&v8);
      sub_180008184(&v13);
    }
  }
  sub_180008184(&v10);
  return (unsigned int)v4;
}
