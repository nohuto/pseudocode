/*
 * XREFs of sub_180303708 @ 0x180303708
 * Callers:
 *     sub_180303B68 @ 0x180303B68 (sub_180303B68.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802EB880 @ 0x1802EB880 (sub_1802EB880.c)
 *     sub_180302BD8 @ 0x180302BD8 (sub_180302BD8.c)
 *     sub_180302EB0 @ 0x180302EB0 (sub_180302EB0.c)
 *     sub_1803047D0 @ 0x1803047D0 (sub_1803047D0.c)
 */

__int64 __fastcall sub_180303708(__int64 a1, unsigned int a2, __int64 *a3, _QWORD *a4)
{
  int v4; // edi
  __int64 v7; // r14
  __int64 v8; // rcx
  IMalloc_vtbl *v9; // r8
  __int64 v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-50h] BYREF
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h]
  __int64 v15; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h]
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  v4 = 0;
  if ( a2 )
  {
    v7 = a2;
    do
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      v12 = 0LL;
      sub_1800C57DC((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      sub_1800C57DC((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      sub_1800C57DC((__int64)&v12 + 8);
      v8 = *a3;
      v13 = -1LL;
      v14 = -1LL;
      v4 = sub_1803047D0(v8, (char *)&v12 + 8, &v15, &v18);
      if ( v4 >= 0 )
      {
        sub_180008134((__int64 *)&v12, *a3);
        v10 = a4[1];
        v4 = 0;
        if ( v10 != a4[3] || (v4 = sub_1802EB880((__int64)a4, v10 + 1, v9), v4 >= 0) )
          sub_180302BD8(a4, a4[1]++, (__int64 *)&v12);
      }
      sub_180302EB0((__int64 *)&v12);
      ++a3;
      --v7;
    }
    while ( v7 );
  }
  return (unsigned int)v4;
}
