/*
 * XREFs of sub_1805BE660 @ 0x1805BE660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805BEE30 @ 0x1805BEE30 (sub_1805BEE30.c)
 *     sub_1805BEE60 @ 0x1805BEE60 (sub_1805BEE60.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805C1780 @ 0x1805C1780 (sub_1805C1780.c)
 *     sub_1805C9024 @ 0x1805C9024 (sub_1805C9024.c)
 */

__int64 __fastcall sub_1805BE660(__int64 a1, __int64 a2, char a3, float *a4)
{
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // r14d
  float v11; // xmm6_4
  float v12; // xmm8_4
  int v13; // ecx
  int v14; // eax
  float v15; // xmm7_4
  int v16; // eax
  __int64 v17; // r8
  float v19; // [rsp+38h] [rbp-59h] BYREF
  float v20; // [rsp+3Ch] [rbp-55h]
  __int64 v21; // [rsp+40h] [rbp-51h] BYREF
  __int64 v22; // [rsp+48h] [rbp-49h] BYREF
  int v23; // [rsp+50h] [rbp-41h] BYREF
  float v24; // [rsp+54h] [rbp-3Dh]
  __int128 v25; // [rsp+58h] [rbp-39h] BYREF
  __int128 v26; // [rsp+68h] [rbp-29h] BYREF

  v22 = a2;
  if ( (int)sub_1805BFAB8(a1 + 56, &v22, &v21) < 0 )
    return (unsigned int)-2147467259;
  v8 = v21;
  v9 = *(_DWORD *)(v21 + 48);
  if ( v9 <= 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v21 = 0LL;
    v10 = v9 - 1;
    v20 = 0.0;
    v11 = 0.0;
    v12 = 0.0;
    v19 = 0.0;
    v25 = 0LL;
    v13 = sub_1805C1780((int)a1 - 8, a2, v9 - 1, 0, (__int64)&v25);
    if ( v13 >= 0 )
    {
      v13 = sub_1805BEE60(a1, a2, v10, &v21);
      if ( v13 >= 0 )
      {
        v14 = sub_1805BEE30(a1, a2, v10, &v19);
        v12 = v19;
        v13 = v14;
      }
    }
    v22 = 0LL;
    v15 = 0.0;
    v23 = 0;
    v24 = 0.0;
    v26 = 0LL;
    if ( v13 >= 0 )
    {
      v13 = sub_1805C9024(v8, a1 + 100, &v19);
      if ( v13 >= 0 )
      {
        v13 = sub_1805C1780((int)a1 - 8, a2, LODWORD(v19), 0, (__int64)&v26);
        if ( v13 >= 0 )
        {
          v13 = sub_1805BEE60(a1, a2, LODWORD(v19), &v22);
          if ( v13 >= 0 )
          {
            v16 = sub_1805BEE30(a1, a2, v10, &v23);
            v15 = v24;
            v13 = v16;
          }
        }
      }
    }
    v19 = 0.0;
    v20 = 0.0;
    if ( v13 >= 0 )
    {
      v17 = 0LL;
      if ( *(_DWORD *)(a1 + 16) == 1 )
        v17 = v10;
      v13 = sub_1805BEE30(a1, a2, v17, &v19);
      if ( v13 >= 0 )
      {
        *a4 = v19;
        if ( a3 )
          v11 = (float)*(int *)(a1 + 204);
        a4[1] = v11 + v20;
        a4[2] = (float)((float)((float)(int)HIDWORD(*(_QWORD *)(v8 + 84)) - (float)(DWORD2(v25) - v25)) + v12)
              + *(float *)&v21;
        a4[3] = (float)((float)((float)(int)HIDWORD(*(_QWORD *)(v8 + 92)) - (float)(HIDWORD(v26) - DWORD1(v26))) + v15)
              + *((float *)&v22 + 1);
      }
    }
  }
  return (unsigned int)v13;
}
