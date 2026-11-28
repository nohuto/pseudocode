/*
 * XREFs of MD5Update @ 0x1C00583D4
 * Callers:
 *     desexpand128to192 @ 0x1C0056E58 (desexpand128to192.c)
 *     MD5Final @ 0x1C00582EC (MD5Final.c)
 * Callees:
 *     TransformMD5 @ 0x1C005859C (TransformMD5.c)
 */

char __fastcall MD5Update(unsigned int *a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // r14d
  unsigned int v7; // r9d
  __int64 v8; // rax
  int v9; // r11d
  unsigned int v10; // r10d
  _QWORD *v11; // r8
  unsigned int v12; // edx
  _QWORD *v13; // rcx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rbp
  __int64 v16; // r8
  char *v17; // rdx
  _QWORD *v18; // rcx
  __int64 v19; // r9
  signed __int64 v20; // rdx
  bool v21; // zf
  unsigned __int64 v22; // rbp
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  signed __int64 v25; // rcx

  v3 = a3;
  v6 = (*a1 >> 3) & 0x3F;
  v7 = *a1 + 8 * a3;
  *a1 = v7;
  if ( v7 < 8 * (int)a3 )
    ++a1[1];
  LODWORD(v8) = (unsigned int)a3 >> 29;
  a1[1] += (unsigned int)a3 >> 29;
  if ( v6 )
  {
    v9 = v6 + a3;
    if ( v6 + (unsigned int)a3 >= 0x40 )
    {
      v10 = 64 - v6;
      v11 = (_QWORD *)((char *)a1 + v6 + 24);
      v12 = 64 - v6;
      v13 = a2;
      if ( 64 - v6 >= 8 )
      {
        v14 = (unsigned __int64)v10 >> 3;
        do
        {
          v12 -= 8;
          *v11++ = *v13++;
          --v14;
        }
        while ( v14 );
      }
      if ( v12 )
      {
        v11 = (_QWORD *)((char *)v11 - (__int64)v13);
        do
        {
          *((_BYTE *)v13 + (_QWORD)v11) = *(_BYTE *)v13;
          v13 = (_QWORD *)((char *)v13 + 1);
          --v12;
        }
        while ( v12 );
      }
      a2 = (_QWORD *)((char *)a2 + v10);
      v3 = v9 - 64;
      LOBYTE(v8) = TransformMD5(a1 + 2, a1 + 6, v11);
      v6 = 0;
    }
  }
  if ( ((unsigned __int8)a2 & 3) != 0 )
  {
    if ( v3 >= 0x40 )
    {
      v15 = (unsigned __int64)v3 >> 6;
      do
      {
        LODWORD(v16) = 64;
        v17 = (char *)(a1 + 6);
        v18 = a2;
        v19 = 8LL;
        do
        {
          v16 = (unsigned int)(v16 - 8);
          *(_QWORD *)v17 = *v18++;
          v17 += 8;
          --v19;
        }
        while ( v19 );
        if ( (_DWORD)v16 )
        {
          v20 = v17 - (char *)v18;
          do
          {
            *((_BYTE *)v18 + v20) = *(_BYTE *)v18;
            v18 = (_QWORD *)((char *)v18 + 1);
            v21 = (_DWORD)v16 == 1;
            v16 = (unsigned int)(v16 - 1);
          }
          while ( !v21 );
        }
        LOBYTE(v8) = TransformMD5(a1 + 2, a1 + 6, v16);
        a2 += 8;
        v3 -= 64;
        --v15;
      }
      while ( v15 );
    }
  }
  else if ( v3 >= 0x40 )
  {
    v22 = (unsigned __int64)v3 >> 6;
    do
    {
      LOBYTE(v8) = TransformMD5(a1 + 2, a2, a3);
      a2 += 8;
      v3 -= 64;
      --v22;
    }
    while ( v22 );
  }
  if ( v3 )
  {
    LOBYTE(v8) = v6;
    v23 = (char *)a1 + v6 + 24;
    if ( v3 >= 8 )
    {
      v24 = (unsigned __int64)v3 >> 3;
      do
      {
        v8 = *a2;
        v3 -= 8;
        *(_QWORD *)v23 = *a2++;
        v23 += 8;
        --v24;
      }
      while ( v24 );
    }
    if ( v3 )
    {
      v25 = v23 - (char *)a2;
      do
      {
        LOBYTE(v8) = *(_BYTE *)a2;
        *((_BYTE *)a2 + v25) = *(_BYTE *)a2;
        a2 = (_QWORD *)((char *)a2 + 1);
        --v3;
      }
      while ( v3 );
    }
  }
  return v8;
}
