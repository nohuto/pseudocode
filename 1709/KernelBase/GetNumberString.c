/*
 * XREFs of GetNumberString @ 0x18002E968
 * Callers:
 *     DoFormatNumber @ 0x18002E854 (DoFormatNumber.c)
 *     DoFormatCurrency @ 0x1800BF62C (DoFormatCurrency.c)
 * Callees:
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall GetNumberString(
        __int64 a1,
        char *a2,
        unsigned int *a3,
        __int16 **a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        int a8)
{
  char *v8; // rdi
  __int16 **v10; // r11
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
  __int16 *v22; // r9
  int v23; // r10d
  __int64 v24; // rbx
  int v25; // edx
  char *v26; // rdx
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rcx
  __int64 v29; // rsi
  unsigned __int64 v30; // rbx
  __int16 *j; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  int v34; // r10d
  char *v35; // rcx
  char *v36; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  __int16 *n; // rax
  _DWORD *v41; // rcx
  _DWORD *v42; // rcx
  __int64 k; // rdx
  __int16 *m; // rax
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rcx
  char *v47; // rax
  unsigned __int64 v48; // rcx
  __int16 *ii; // rcx
  __int16 v50; // dx
  unsigned __int64 v51; // rdi
  __int16 *v52; // rdx
  __int16 v53; // ax
  __int16 *v54; // rdi
  unsigned __int64 v55; // rdx
  unsigned __int64 jj; // rcx
  int v57; // [rsp+20h] [rbp-68h]
  _DWORD v58[6]; // [rsp+28h] [rbp-60h] BYREF

  v8 = a2;
  v57 = 1;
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
      v58[v19++] = v14 % 10;
      v14 /= 10;
    }
    while ( v14 );
    v20 = v17;
    v21 = v15 != 0 ? v15 - 1 : 0;
    if ( v21 )
    {
      v41 = &v58[v21];
      while ( v20 > *v41 )
      {
        v20 -= *v41;
        ++v16;
        --v41;
        if ( !--v21 )
          goto LABEL_16;
      }
      v57 = v20 != *v41;
    }
    if ( !v21 )
    {
LABEL_16:
      if ( v58[0] )
      {
        if ( v20 > v58[0] )
          v16 += (v20 - 1) / v58[0];
        v57 = v20 % v58[0];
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
    v34 = 1;
    *a6 = 1;
    if ( a3[1] )
      *v22++ = 48;
  }
  else if ( v16 )
  {
    v23 = v15 != 0 ? v15 - 1 : 0;
    if ( v23 )
    {
      v42 = &v58[v23];
      do
      {
        if ( (int)v17 <= *v42 )
          break;
        LODWORD(v17) = v17 - *v42--;
        --v23;
      }
      while ( v23 );
    }
    v24 = (int)v58[v23];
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
      v29 = 2 * v24;
      v30 = (unsigned __int64)(2 * v24) >> 1;
      do
      {
        for ( j = (__int16 *)*((_QWORD *)a3 + 3); *j; ++j )
          *v22++ = *j;
        v32 = v30;
        v33 = 0LL;
        if ( v8 > &v8[v29] )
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
    if ( v8 < v13 )
    {
      for ( k = v23 + 1; k < v15; ++k )
      {
        for ( m = (__int16 *)*((_QWORD *)a3 + 3); *m; ++m )
          *v22++ = *m;
        v45 = 0LL;
        v46 = 2LL * (int)v58[k];
        v47 = &v8[v46];
        v48 = v46 >> 1;
        if ( v8 > v47 )
          v48 = 0LL;
        if ( v48 )
        {
          do
          {
            ++v45;
            *v22 = *(_WORD *)v8;
            v8 += 2;
            ++v22;
          }
          while ( v45 < v48 );
        }
      }
    }
    v34 = 1;
  }
  else
  {
    v38 = 0LL;
    v39 = (unsigned __int64)(v13 - v8 + 1) >> 1;
    v34 = 1;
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
    for ( n = (__int16 *)*((_QWORD *)a3 + 2); *n; ++n )
      *v22++ = *n;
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
      for ( ii = v22 - 1; ii >= *v10; --ii )
      {
        v50 = *ii;
        if ( (unsigned __int16)(*ii - 48) <= 9u )
        {
          if ( v50 != 57 )
          {
            *ii = v50 + 1;
            break;
          }
          *ii = 48;
        }
      }
      if ( ii < *v10 )
      {
        if ( !v57 )
        {
          v51 = *((_QWORD *)a3 + 3);
          v52 = (__int16 *)(v51 + 2 * ((int)NlsStrLenW(v51) - 1LL));
          if ( (unsigned __int64)v52 >= v51 )
          {
            do
            {
              --*v10;
              v53 = *v52--;
              **v10 = v53;
            }
            while ( (unsigned __int64)v52 >= *((_QWORD *)a3 + 3) );
          }
        }
        *--*v10 = 49;
      }
    }
  }
  else if ( v35 < v36 )
  {
    v54 = v22;
    v55 = ((unsigned __int64)(v36 - v35 - 1) >> 1) + 1;
    for ( jj = v55; jj; --jj )
      *v54++ = 48;
    v22 += v55;
  }
  *v22 = 0;
  return v34 + (unsigned int)(v22 - *v10);
}
