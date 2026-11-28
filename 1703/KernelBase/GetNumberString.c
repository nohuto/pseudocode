/*
 * XREFs of GetNumberString @ 0x1800586A8
 * Callers:
 *     DoFormatNumber @ 0x180058594 (DoFormatNumber.c)
 *     DoFormatCurrency @ 0x1800BC8EC (DoFormatCurrency.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberString(
        __int64 a1,
        char *a2,
        unsigned int *a3,
        _WORD **a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  char *v8; // rdi
  _WORD **v10; // r11
  char *v11; // rax
  __int16 i; // cx
  char *v13; // rbp
  signed int v14; // ecx
  int v15; // r15d
  int v16; // r10d
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // r9
  int v20; // r9d
  int v21; // edx
  _WORD *v22; // r9
  int v23; // r10d
  __int64 v24; // rbx
  int v25; // edx
  char *v26; // rdx
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rcx
  __int64 v29; // rsi
  unsigned __int64 v30; // rbx
  _WORD *j; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  __int64 v34; // r10
  char *v35; // rcx
  char *v36; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  _WORD *m; // rax
  _DWORD *v41; // rcx
  _DWORD *v42; // rcx
  __int64 v43; // rdx
  _WORD *k; // rax
  __int64 v45; // rax
  unsigned __int64 v46; // r10
  unsigned __int64 v47; // r8
  _WORD *n; // rcx
  __int16 *v49; // rdi
  __int16 *v50; // rdx
  __int16 v51; // ax
  _WORD *v52; // rdi
  unsigned __int64 v53; // rdx
  unsigned __int64 ii; // rcx
  int v55; // [rsp+20h] [rbp-68h]
  _DWORD v56[6]; // [rsp+28h] [rbp-60h] BYREF

  v8 = a2;
  v55 = 1;
  v10 = a4;
  v11 = a2;
  *a7 = 0;
  for ( i = *(_WORD *)a2; i && i != 46; i = *(_WORD *)v11 )
  {
    if ( (unsigned __int16)(i - 48) > 9u )
    {
LABEL_76:
      SetLastError_0(0x57u);
      return 0LL;
    }
    v11 += 2;
  }
  v13 = v11;
  if ( *(_WORD *)v11 )
  {
    while ( 1 )
    {
      v11 += 2;
      if ( !*(_WORD *)v11 )
        break;
      if ( (unsigned __int16)(*(_WORD *)v11 - 48) > 9u )
        goto LABEL_76;
    }
  }
  while ( v8 < v13 && *(_WORD *)v8 == 48 )
    v8 += 2;
  v14 = a3[2];
  v15 = 0;
  v16 = 0;
  v17 = (v13 - v8) >> 1;
  v18 = v17;
  if ( v14 && (_DWORD)v17 )
  {
    v19 = 0LL;
    do
    {
      if ( v19 >= 5 )
        break;
      ++v15;
      v56[v19++] = v14 % 10;
      v14 /= 10;
    }
    while ( v14 );
    v20 = v17;
    v21 = v15 != 0 ? v15 - 1 : 0;
    if ( v21 )
    {
      v41 = &v56[v21];
      while ( v20 > *v41 )
      {
        v20 -= *v41;
        ++v16;
        --v41;
        if ( !--v21 )
          goto LABEL_16;
      }
      v55 = v20 != *v41;
    }
    if ( !v21 )
    {
LABEL_16:
      if ( v56[0] )
      {
        if ( v20 > v56[0] )
          v16 += (v20 - 1) / v56[0];
        v55 = v20 % v56[0];
      }
    }
    v18 = v17 + 4 * v16;
  }
  if ( v18 > a5 - 19 )
  {
    if ( a8 )
      SetLastError_0(0x57u);
    *a7 = v18 + 19;
    return 0LL;
  }
  v22 = *v10;
  *a6 = 0;
  if ( v8 == v13 )
  {
    v34 = 1LL;
    *a6 = 1;
    if ( a3[1] )
      *v22++ = 48;
  }
  else if ( v16 )
  {
    v23 = v15 != 0 ? v15 - 1 : 0;
    if ( v23 )
    {
      v42 = &v56[v23];
      do
      {
        if ( (int)v17 <= *v42 )
          break;
        LODWORD(v17) = v17 - *v42--;
        --v23;
      }
      while ( v23 );
    }
    v24 = (int)v56[v23];
    if ( (_DWORD)v24 )
      v25 = (int)v17 % (int)v24;
    else
      v25 = v17;
    v26 = &v8[2 * v25];
    if ( v26 == v8 )
      v26 = &v8[2 * v24];
    v27 = 0LL;
    v28 = (unsigned __int64)(v26 - v8 + 1) >> 1;
    if ( v8 > v26 )
      v28 = 0LL;
    if ( v28 )
    {
      do
      {
        LODWORD(v17) = v17 - 1;
        *v22 = *(_WORD *)v8;
        v8 += 2;
        ++v22;
        ++v27;
      }
      while ( v27 < v28 );
    }
    if ( (_DWORD)v17 )
    {
      v29 = v24;
      v30 = (unsigned __int64)(2 * v24 + 1) >> 1;
      do
      {
        for ( j = (_WORD *)*((_QWORD *)a3 + 3); *j; ++j )
          *v22++ = *j;
        v32 = v30;
        v33 = 0LL;
        if ( v8 > &v8[2 * v29] )
          v32 = 0LL;
        if ( v32 )
        {
          do
          {
            LODWORD(v17) = v17 - 1;
            *v22 = *(_WORD *)v8;
            v8 += 2;
            ++v22;
            ++v33;
          }
          while ( v33 < v32 );
        }
      }
      while ( (_DWORD)v17 );
    }
    if ( v8 >= v13 || (v43 = v23 + 1, v43 >= v15) )
    {
      v34 = 1LL;
    }
    else
    {
      do
      {
        for ( k = (_WORD *)*((_QWORD *)a3 + 3); *k; ++k )
          *v22++ = *k;
        v45 = (int)v56[v43];
        v46 = 0LL;
        v47 = (unsigned __int64)(2 * v45 + 1) >> 1;
        if ( v8 > &v8[2 * v45] )
          v47 = 0LL;
        if ( v47 )
        {
          do
          {
            ++v46;
            *v22 = *(_WORD *)v8;
            v8 += 2;
            ++v22;
          }
          while ( v46 < v47 );
        }
        v34 = 1LL;
        ++v43;
      }
      while ( v43 < v15 );
    }
  }
  else
  {
    v38 = 0LL;
    v39 = (unsigned __int64)(v13 - v8 + 1) >> 1;
    v34 = 1LL;
    if ( v8 > v13 )
      v39 = 0LL;
    if ( v39 )
    {
      do
      {
        ++v38;
        *v22 = *(_WORD *)v8;
        v8 += 2;
        ++v22;
      }
      while ( v38 < v39 );
    }
  }
  if ( *a3 )
  {
    for ( m = (_WORD *)*((_QWORD *)a3 + 2); *m; ++m )
      *v22++ = *m;
  }
  v35 = v8 + 2;
  if ( !*(_WORD *)v8 )
    v35 = v8;
  v36 = &v35[2 * *a3];
  while ( *(_WORD *)v35 && v35 < v36 )
  {
    if ( *(_WORD *)v35 != 48 )
      *a6 = 0;
    *v22++ = *(_WORD *)v35;
    v35 += 2;
  }
  if ( *v10 == v22 )
    *v22++ = 48;
  if ( *(_WORD *)v35 )
  {
    if ( *(_WORD *)v36 > 0x34u )
    {
      *a6 = 0;
      for ( n = v22 - 1; n >= *v10; --n )
      {
        if ( (unsigned __int16)(*n - 48) <= 9u )
        {
          if ( *n != 57 )
          {
            ++*n;
            break;
          }
          *n = 48;
        }
      }
      if ( n < *v10 )
      {
        if ( !v55 )
        {
          v49 = (__int16 *)*((_QWORD *)a3 + 3);
          v50 = &v49[(int)NlsStrLenW(v49) - 1];
          if ( v50 >= v49 )
          {
            do
            {
              --*v10;
              v51 = *v50--;
              **v10 = v51;
            }
            while ( (unsigned __int64)v50 >= *((_QWORD *)a3 + 3) );
          }
        }
        *--*v10 = 49;
      }
    }
  }
  else if ( v35 < v36 )
  {
    v52 = v22;
    v53 = ((unsigned __int64)(v36 - v35 - 1) >> 1) + 1;
    for ( ii = v53; ii; --ii )
      *v52++ = 48;
    v22 += v53;
  }
  *v22 = 0;
  return v34 + v22 - *v10;
}
