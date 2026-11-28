/*
 * XREFs of sub_1805BFCE0 @ 0x1805BFCE0
 * Callers:
 *     sub_180171010 @ 0x180171010 (sub_180171010.c)
 * Callees:
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 *     sub_1805BDEEC @ 0x1805BDEEC (sub_1805BDEEC.c)
 *     sub_1805C27B4 @ 0x1805C27B4 (sub_1805C27B4.c)
 */

__int64 __fastcall sub_1805BFCE0(__int64 a1, __int64 *a2, char a3, char a4, char a5, _DWORD *a6)
{
  unsigned __int64 v6; // rbx
  unsigned int v7; // r9d
  int v9; // eax
  unsigned int v11; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-55h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-49h] BYREF
  __int128 v15; // [rsp+48h] [rbp-41h]
  __int128 v16; // [rsp+58h] [rbp-31h]
  __int128 v17; // [rsp+68h] [rbp-21h]
  _DWORD **v18; // [rsp+78h] [rbp-11h]
  _OWORD v19[3]; // [rsp+80h] [rbp-9h] BYREF
  _DWORD **v20; // [rsp+B0h] [rbp+27h]
  int v21; // [rsp+E0h] [rbp+57h] BYREF
  char v22; // [rsp+F0h] [rbp+67h] BYREF
  char v23; // [rsp+F8h] [rbp+6Fh] BYREF

  v23 = a4;
  v22 = a3;
  v6 = 0LL;
  v7 = -2147467259;
  *a6 = -1;
  v21 = -2147467259;
  if ( !*(_BYTE *)(a1 + 28) )
  {
    v13 = *a2;
    if ( !v22 )
    {
      v11 = 0;
      v14 = 0;
      v21 = sub_1805C27B4(a1, &v11, &v14);
      v7 = v21;
      if ( v21 >= 0 )
      {
        v12 = v13;
        v9 = sub_180308AEC(&v12, &v11, &v14);
        v11 = HIDWORD(v13);
        LODWORD(v13) = v9;
        v12 = 0;
        HIDWORD(v13) = sub_180308AEC(&v11, &v12, (unsigned int *)(a1 + 504));
      }
    }
    *(_QWORD *)&v15 = a1;
    *((_QWORD *)&v15 + 1) = &v13;
    *(_QWORD *)&v16 = &v22;
    *((_QWORD *)&v16 + 1) = &v23;
    *(_QWORD *)&v17 = &v21;
    *((_QWORD *)&v17 + 1) = &a5;
    v19[0] = v15;
    v18 = &a6;
    v19[1] = v16;
    v20 = &a6;
    v19[2] = v17;
    if ( *(_QWORD *)(a1 + 72) )
    {
      do
        sub_1805BDEEC((__int64)v19, (__int64)a2, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v6++));
      while ( v6 < *(_QWORD *)(a1 + 72) );
      return (unsigned int)v21;
    }
  }
  return v7;
}
