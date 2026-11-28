/*
 * XREFs of sub_1805A4560 @ 0x1805A4560
 * Callers:
 *     sub_18032F20C @ 0x18032F20C (sub_18032F20C.c)
 *     sub_18039B2B0 @ 0x18039B2B0 (sub_18039B2B0.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_180058434 @ 0x180058434 (sub_180058434.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_180338934 @ 0x180338934 (sub_180338934.c)
 *     sub_1805A4790 @ 0x1805A4790 (sub_1805A4790.c)
 */

__int64 __fastcall sub_1805A4560(
        __int16 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        _QWORD *a9)
{
  unsigned __int16 v10; // di
  int v11; // r14d
  __int64 v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16[3]; // [rsp+48h] [rbp-18h] BYREF

  *a9 = 0LL;
  if ( a8 )
  {
    if ( a4 )
    {
      if ( a6 )
        v10 = a5 + 2 * (a3 + 2081);
      else
        v10 = a3 + 4160;
    }
    else if ( a6 )
    {
      v10 = a5 + 4158;
    }
    else
    {
      v10 = 4140;
    }
  }
  else if ( a4 )
  {
    if ( a6 )
      v10 = a5 + 2 * a3 + 4 * a1 + 4150;
    else
      v10 = a3 + 2 * (a1 + 2073);
  }
  else if ( a6 )
  {
    v10 = a5 + 4142 + 2 * a1;
  }
  else
  {
    v10 = a1 + 4140;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( a7 )
  {
    sub_1800C57DC((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    sub_1805A4790(a2, a7, &v13);
LABEL_19:
    v16[0] = sub_180058434((__int64)&_ImageBase, v10, v13);
    v16[2] = -1LL;
    v16[1] = -1LL;
    v11 = sub_180338934(v16, a9);
    sub_180049F70((__int64)v16);
    goto LABEL_20;
  }
  v11 = sub_1800C58B0((__int64)&v13, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v11 >= 0 )
    goto LABEL_19;
LABEL_20:
  sub_1800C57DC((__int64)&v13);
  return (unsigned int)v11;
}
