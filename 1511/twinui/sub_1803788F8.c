/*
 * XREFs of sub_1803788F8 @ 0x1803788F8
 * Callers:
 *     sub_180378588 @ 0x180378588 (sub_180378588.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_18024DB1C @ 0x18024DB1C (sub_18024DB1C.c)
 *     sub_18037887C @ 0x18037887C (sub_18037887C.c)
 */

__int64 __fastcall sub_1803788F8(_WORD *a1, _WORD *a2, _WORD *a3, _WORD *a4, _QWORD *a5)
{
  unsigned __int64 v7; // rsi
  int v8; // edi
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  _WORD *v11; // rbx
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  char v17; // r15
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // r14
  _WORD *v22; // rax
  __int64 v23; // [rsp+20h] [rbp-48h]
  _WORD *v24; // [rsp+70h] [rbp+8h] BYREF
  _WORD *v25; // [rsp+80h] [rbp+18h]
  _WORD *v26; // [rsp+88h] [rbp+20h]

  v26 = a4;
  v25 = a3;
  v7 = 0LL;
  v8 = 0;
  *a5 = 0LL;
  if ( a1 && *a1 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a1[v7] );
  }
  if ( a2 )
  {
    if ( *a2 )
    {
      v9 = -1LL;
      do
        ++v9;
      while ( a2[v9] );
      v10 = v7 + 10;
      if ( v7 + 10 < v7 )
        goto LABEL_11;
      v7 = v9 + v10;
      if ( v9 + v10 < v10 )
        goto LABEL_11;
    }
  }
  if ( a3 && *a3 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a3[v13] );
    v14 = v7 + 13;
    if ( v7 + 13 < v7 )
      goto LABEL_11;
    v7 = v13 + v14;
    if ( v13 + v14 < v14 )
    {
      v7 = -1LL;
      v8 = -2147024362;
    }
    else
    {
      v8 = 0;
    }
  }
  if ( v8 >= 0 && a4 && *a4 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a4[v15] );
    v16 = v7 + 9;
    if ( v7 + 9 >= v7 )
    {
      v7 = v15 + v16;
      if ( v15 + v16 < v16 )
      {
        v7 = -1LL;
        v8 = -2147024362;
      }
      else
      {
        v8 = 0;
      }
      goto LABEL_31;
    }
LABEL_11:
    v11 = 0LL;
LABEL_12:
    v8 = -2147024362;
    goto LABEL_13;
  }
LABEL_31:
  v11 = 0LL;
  v24 = 0LL;
  if ( v8 >= 0 )
  {
    if ( v7 )
    {
      v17 = 1;
      CoTaskMemFree(0LL);
      v20 = sub_1800B2050(v19, v18, 0LL, v7, v23, &v24);
      v11 = v24;
      v8 = v20;
      if ( v20 >= 0 )
      {
        v21 = v7 + 1;
        if ( v7 + 1 < v7 )
          goto LABEL_12;
        v8 = 0;
        if ( a1 && *a1 )
        {
          v8 = sub_18024DB1C(v24, v21, (__int64)a1);
          v17 = 0;
        }
        if ( v8 >= 0 )
        {
          if ( a2 && *a2 )
          {
            v8 = sub_18037887C(v11, v21, (__int64)L"ms-scale=", (__int64)a2, v17);
            v17 = 0;
          }
          if ( v8 >= 0 )
          {
            if ( v25 && *v25 )
            {
              v8 = sub_18037887C(v11, v21, (__int64)L"ms-contrast=", (__int64)v25, v17);
              v17 = 0;
            }
            if ( v8 >= 0 )
            {
              if ( v26 && *v26 )
                v8 = sub_18037887C(v11, v21, (__int64)L"ms-lang=", (__int64)v26, v17);
              if ( v8 >= 0 )
              {
                v22 = v11;
                v11 = 0LL;
                *a5 = v22;
              }
            }
          }
        }
      }
    }
  }
LABEL_13:
  CoTaskMemFree(v11);
  return (unsigned int)v8;
}
