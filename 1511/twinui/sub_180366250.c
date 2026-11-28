/*
 * XREFs of sub_180366250 @ 0x180366250
 * Callers:
 *     sub_1803645A0 @ 0x1803645A0 (sub_1803645A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18024AA24 @ 0x18024AA24 (sub_18024AA24.c)
 *     sub_18035FA3C @ 0x18035FA3C (sub_18035FA3C.c)
 *     sub_18035FAAC @ 0x18035FAAC (sub_18035FAAC.c)
 *     sub_180360C00 @ 0x180360C00 (sub_180360C00.c)
 *     sub_180360C80 @ 0x180360C80 (sub_180360C80.c)
 *     sub_180364FA0 @ 0x180364FA0 (sub_180364FA0.c)
 *     sub_180365650 @ 0x180365650 (sub_180365650.c)
 *     sub_180365A40 @ 0x180365A40 (sub_180365A40.c)
 */

__int64 __fastcall sub_180366250(__int64 a1, IStream *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rsi
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  volatile signed __int32 *v9; // rdi
  __int64 v10; // rdx
  unsigned __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int64 v13; // [rsp+28h] [rbp-8h] BYREF
  volatile signed __int32 *v14; // [rsp+70h] [rbp+40h] BYREF
  unsigned __int64 pv; // [rsp+78h] [rbp+48h] BYREF

  v4 = IStream_Read(a2, &pv, 8u);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    do
    {
      if ( v5 >= pv )
        break;
      v4 = -2147024882;
      sub_18035FAAC(&v14);
      v6 = v14;
      if ( v14 )
      {
        v4 = sub_180364FA0((LPVOID *)v14 + 2, a2);
        if ( v4 >= 0 )
        {
          v14 = v6;
          sub_180007414(&v14);
          sub_180365A40((_QWORD *)(a1 + 64), v7, (__int64)&v14, &v12);
          v4 = sub_18024AA24((_QWORD *)(a1 + 64), &v14, v12);
          sub_180008184((__int64 *)&v14);
        }
        v14 = 0LL;
        sub_180360C80(v6);
      }
      ++v5;
    }
    while ( v4 >= 0 );
    if ( v4 >= 0 )
    {
      v4 = IStream_Read(a2, &v12, 8u);
      if ( v4 >= 0 )
      {
        v8 = 0LL;
        do
        {
          if ( v8 >= v12 )
            break;
          v4 = -2147024882;
          sub_18035FA3C(&v14);
          v9 = v14;
          if ( v14 )
          {
            v4 = sub_180365650((LPVOID *)v14 + 3, a2);
            if ( v4 >= 0 )
            {
              v14 = v9;
              sub_180007414(&v14);
              sub_180365A40((_QWORD *)(a1 + 96), v10, (__int64)&v14, &v13);
              v4 = sub_18024AA24((_QWORD *)(a1 + 96), &v14, v13);
              sub_180008184((__int64 *)&v14);
            }
            v14 = 0LL;
            sub_180360C00(v9);
          }
          ++v8;
        }
        while ( v4 >= 0 );
      }
    }
  }
  return (unsigned int)v4;
}
