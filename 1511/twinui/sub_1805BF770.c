/*
 * XREFs of sub_1805BF770 @ 0x1805BF770
 * Callers:
 *     sub_180170F90 @ 0x180170F90 (sub_180170F90.c)
 * Callees:
 *     sub_1805BFAB8 @ 0x1805BFAB8 (sub_1805BFAB8.c)
 *     sub_1805BFB8C @ 0x1805BFB8C (sub_1805BFB8C.c)
 *     sub_1805C0910 @ 0x1805C0910 (sub_1805C0910.c)
 *     sub_1805C879C @ 0x1805C879C (sub_1805C879C.c)
 *     sub_1805C8EFC @ 0x1805C8EFC (sub_1805C8EFC.c)
 */

__int64 __fastcall sub_1805BF770(__int64 a1, int a2, int a3, unsigned int a4, _DWORD *a5)
{
  _DWORD *v5; // rdi
  int v9; // r10d
  int v10; // eax
  __int128 v12; // [rsp+38h] [rbp-51h] BYREF
  __int128 v13; // [rsp+48h] [rbp-41h]
  __int128 v14; // [rsp+58h] [rbp-31h]
  __int64 v15; // [rsp+68h] [rbp-21h]
  __int128 v16; // [rsp+70h] [rbp-19h] BYREF
  __int128 v17; // [rsp+80h] [rbp-9h]
  __int128 v18; // [rsp+90h] [rbp+7h]
  __int64 v19; // [rsp+A0h] [rbp+17h]
  _BYTE v20[8]; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+B0h] [rbp+27h] BYREF
  int v22; // [rsp+F0h] [rbp+67h] BYREF

  v5 = a5;
  v9 = 0;
  *a5 = -1;
  if ( a2 != -1 )
  {
    LODWORD(v12) = 0;
    *((_QWORD *)&v12 + 1) = 0LL;
    *(_QWORD *)&v13 = 0LL;
    *((_QWORD *)&v13 + 1) = 0x100000000LL;
    *(_QWORD *)&v14 = -1LL;
    *((_QWORD *)&v14 + 1) = 0x100000000LL;
    v15 = 0LL;
    v9 = sub_1805C0910(a1, a2, 0, (unsigned int)&v12, 0LL, 0LL);
    if ( v9 >= 0 )
    {
      v10 = sub_1805BFAB8(a1 + 64, (char *)&v12 + 8, &a5);
LABEL_15:
      v9 = v10;
      while ( HIDWORD(v13) == a3 )
      {
        if ( v9 < 0 )
          return (unsigned int)v9;
        while ( HIDWORD(v13) == a3 )
        {
          if ( v9 )
            break;
          LODWORD(v16) = 0;
          *((_QWORD *)&v16 + 1) = 0LL;
          *(_QWORD *)&v17 = 0LL;
          *((_QWORD *)&v17 + 1) = 0x100000000LL;
          *(_QWORD *)&v18 = -1LL;
          *((_QWORD *)&v18 + 1) = 0x100000000LL;
          v19 = 0LL;
          v9 = sub_1805C879C(a5, &v12, a4, &v16);
          if ( !v9 )
          {
            v12 = v16;
            v13 = v17;
            v14 = v18;
            v15 = v19;
          }
        }
        if ( v9 == 1 )
        {
          v21 = *((_QWORD *)&v12 + 1);
          v9 = sub_1805BFB8C((int)a1 + 64, (unsigned int)&v21, a4, 0, (__int64)v20);
          if ( v9 >= 0 )
          {
            v9 = sub_1805BFAB8(a1 + 64, v20, &a5);
            if ( v9 >= 0 )
            {
              v9 = sub_1805C8EFC(a5, a4 != 0, &v22);
              if ( v9 >= 0 )
              {
                v10 = sub_1805C0910(a1, v22, 0, (unsigned int)&v12, 0LL, 0LL);
                goto LABEL_15;
              }
            }
          }
        }
      }
      if ( v9 >= 0 )
        *v5 = v12;
    }
  }
  return (unsigned int)v9;
}
