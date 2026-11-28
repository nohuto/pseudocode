/*
 * XREFs of sub_1805BFF00 @ 0x1805BFF00
 * Callers:
 *     sub_180171040 @ 0x180171040 (sub_180171040.c)
 * Callees:
 *     sub_1802ED758 @ 0x1802ED758 (sub_1802ED758.c)
 *     sub_1805BD5DC @ 0x1805BD5DC (sub_1805BD5DC.c)
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805BFB8C @ 0x1805BFB8C (sub_1805BFB8C.c)
 *     sub_1805C03C8 @ 0x1805C03C8 (sub_1805C03C8.c)
 *     sub_1805C8478 @ 0x1805C8478 (sub_1805C8478.c)
 */

__int64 __fastcall sub_1805BFF00(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  unsigned int v4; // ebx
  _QWORD *v7; // rsi
  __int64 v8; // r14
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h] BYREF
  int v15; // [rsp+48h] [rbp-41h] BYREF
  _DWORD v16[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v17; // [rsp+58h] [rbp-31h] BYREF
  __int128 v18; // [rsp+60h] [rbp-29h]
  __int128 v19; // [rsp+70h] [rbp-19h]
  __int128 v20; // [rsp+80h] [rbp-9h]
  _OWORD v21[5]; // [rsp+90h] [rbp+7h] BYREF
  char v22; // [rsp+F0h] [rbp+67h] BYREF
  _DWORD *v23; // [rsp+100h] [rbp+77h] BYREF
  int v24; // [rsp+108h] [rbp+7Fh] BYREF

  v23 = a3;
  *a3 = -1;
  v4 = 0;
  if ( *(_BYTE *)(a1 + 28) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v7 = (_QWORD *)(a1 + 64);
    v24 = sub_1805C03C8(a1 + 64, &v13, a3, a4);
    if ( v24 >= 0 )
    {
      v16[1] = *(_DWORD *)(a1 + 496);
      v16[0] = 0;
      v22 = 0;
      v15 = 0x7FFFFFFF;
      v12 = 0LL;
      v24 = sub_1805BFAB8(v7, (__int64)&v13, &v12);
      if ( v24 >= 0 )
      {
        v8 = v12;
        do
        {
          if ( v22 )
            break;
          v14 = 0LL;
          v9 = sub_1805C8478(v8, v16, &v14);
          v24 = v9;
          if ( v9 >= 0 )
          {
            *((_QWORD *)&v18 + 1) = a1;
            *(_QWORD *)&v18 = &v24;
            *((_QWORD *)&v19 + 1) = &v22;
            *(_QWORD *)&v20 = &v23;
            *((_QWORD *)&v20 + 1) = &v15;
            *(_QWORD *)&v19 = a2;
            if ( v14 )
            {
              v21[0] = v18;
              v21[1] = v19;
              v21[2] = v20;
              sub_1805BD5DC(v14, (__int64)v21);
              v9 = v24;
            }
            if ( v9 >= 0 && !v22 )
            {
              v24 = sub_1805BFB8C(v7, (__int64)&v13, 0LL, 0, &v17);
              if ( v24 >= 0 )
              {
                v13 = v17;
                v10 = sub_1805BFAB8(v7, (__int64)&v13, &v12);
                v8 = v12;
                v24 = v10;
              }
            }
          }
          sub_1802ED758(&v14);
        }
        while ( v24 >= 0 );
      }
    }
  }
  return v4;
}
