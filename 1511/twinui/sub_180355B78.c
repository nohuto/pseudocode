/*
 * XREFs of sub_180355B78 @ 0x180355B78
 * Callers:
 *     sub_1803549A0 @ 0x1803549A0 (sub_1803549A0.c)
 *     sub_180354BA0 @ 0x180354BA0 (sub_180354BA0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180353580 @ 0x180353580 (sub_180353580.c)
 *     sub_18035D998 @ 0x18035D998 (sub_18035D998.c)
 *     sub_18035DC28 @ 0x18035DC28 (sub_18035DC28.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 *     sub_18057CFE8 @ 0x18057CFE8 (sub_18057CFE8.c)
 */

__int64 __fastcall sub_180355B78(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // esi
  int v4; // eax
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v9; // [rsp+28h] [rbp-58h]
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v13; // [rsp+50h] [rbp-30h] BYREF
  __int128 v14; // [rsp+60h] [rbp-20h] BYREF

  v3 = sub_180548564(a1, &v10);
  if ( v3 >= 0 )
  {
    v3 = sub_18057CFE8(a1, v2, &v14);
    if ( v3 >= 0 )
    {
      v12[0] = 0LL;
      sub_180008184(v12);
      v3 = sub_18035D998(*(_QWORD *)(a1 + 240), v12);
      if ( v3 >= 0 )
      {
        v4 = SHCORE_130(56LL);
        if ( v4 != *(_DWORD *)(a1 + 264) )
        {
          *(_DWORD *)(a1 + 264) = v4;
          sub_180008184((__int64 *)(a1 + 376));
        }
        v11 = 0LL;
        sub_180008184(&v11);
        v3 = sub_180353580(&v11);
        if ( v3 >= 0 )
        {
          v5 = *(_QWORD *)(a1 + 376);
          v13 = v14;
          LOBYTE(v6) = DirectUI::Element::IsRTL((DirectUI::Element *)a1);
          v9 = v5;
          v7 = v11;
          v3 = sub_18035DC28(v12[0], v6, v10, &v13, v11, v9);
          if ( v3 >= 0 && *(_QWORD *)(a1 + 376) != v7 )
          {
            v10 = v7;
            sub_180007414(&v10);
            v10 = *(_QWORD *)(a1 + 376);
            *(_QWORD *)(a1 + 376) = v7;
            sub_180008184(&v10);
          }
        }
        sub_180008184(&v11);
      }
      sub_180008184(v12);
    }
  }
  return (unsigned int)v3;
}
