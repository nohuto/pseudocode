/*
 * XREFs of DoFormatCurrency @ 0x1800AA568
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800AAD6C (GetCurrencyFormatWorker.c)
 * Callees:
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x18003D750 (GetUserOverrideString.c)
 *     GetNumberString @ 0x180040218 (GetNumberString.c)
 *     NlsIsUserDefaultLocale @ 0x180040680 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int *a7,
        int a8)
{
  int v8; // edi
  char *v9; // rsi
  char *v11; // rbp
  bool v13; // zf
  int v14; // r13d
  int NumberString; // eax
  int v16; // ecx
  char *v17; // r14
  char *v18; // rbx
  __int64 v19; // r12
  unsigned int v20; // ebp
  _QWORD *v21; // rsi
  bool v22; // cf
  unsigned __int16 *v23; // rsi
  int v24; // ecx
  unsigned int v25; // ebp
  unsigned int v26; // ebp
  unsigned int v27; // ebp
  unsigned int v28; // ebp
  unsigned int v29; // ebp
  _WORD *kk; // rax
  __int16 v31; // ax
  signed __int64 v32; // rsi
  __int16 v33; // ax
  signed __int64 v34; // rsi
  _WORD *jj; // rax
  __int16 v36; // ax
  signed __int64 v37; // rcx
  _WORD *ii; // rax
  _WORD *mm; // rax
  _WORD *v40; // rax
  char *v41; // rdx
  char *v42; // rdx
  __int16 v43; // ax
  signed __int64 v44; // rcx
  _WORD *v45; // rax
  char *v46; // rdx
  char *v47; // r14
  _WORD *v48; // rax
  char *v49; // rdx
  __int16 v50; // ax
  signed __int64 v51; // rcx
  _WORD *n; // rax
  unsigned int v53; // ebp
  unsigned int v54; // ebp
  unsigned int v55; // ebp
  unsigned int v56; // ebp
  unsigned int v57; // ebp
  unsigned int v58; // ebp
  _WORD *v59; // rax
  char *v60; // r8
  __int16 v61; // ax
  signed __int64 v62; // rcx
  _WORD *m; // rax
  char *v64; // r14
  _WORD *v65; // rax
  char *v66; // rdx
  __int16 v67; // ax
  signed __int64 v68; // rsi
  _WORD *k; // rax
  char *v70; // rcx
  __int16 v71; // ax
  signed __int64 v72; // rdx
  char *v73; // rcx
  _WORD *v74; // rax
  char *v75; // rdx
  char *v76; // r14
  _WORD *v77; // rax
  char *v78; // rdx
  _WORD *j; // rax
  char *v80; // r14
  _WORD *v81; // rax
  char *v82; // r8
  __int16 v83; // ax
  signed __int64 v84; // rcx
  _WORD *i; // rax
  _WORD *v86; // rax
  char *v87; // rdx
  _QWORD *v88; // rax
  int v89; // [rsp+40h] [rbp-118h] BYREF
  int IsUserDefaultLocale; // [rsp+44h] [rbp-114h]
  int v91; // [rsp+48h] [rbp-110h]
  char *v92; // [rsp+50h] [rbp-108h] BYREF
  _QWORD *v93; // [rsp+58h] [rbp-100h]
  __int64 v94; // [rsp+60h] [rbp-F8h]
  _WORD v95[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v94 = a5;
  v89 = 0;
  v11 = (char *)a3;
  v91 = a2;
  v93 = a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, a3);
  if ( a6 < 24 )
    return 0LL;
  v13 = *(_WORD *)v11 == 45;
  v92 = (char *)(*(_QWORD *)a5 + 48LL);
  if ( v13 )
  {
    v14 = 1;
    v11 += 2;
  }
  else
  {
    v14 = 0;
  }
  NumberString = GetNumberString(
                   (unsigned int)(a6 - 24),
                   v11,
                   (unsigned int *)a4,
                   (_WORD **)&v92,
                   a6 - 24,
                   &v89,
                   a7,
                   a8);
  if ( !NumberString )
  {
    v16 = *a7;
    if ( *a7 > 0 )
    {
      if ( v16 + 24 > v16 )
        v8 = v16 + 24;
      *a7 = v8;
    }
    return 0LL;
  }
  v17 = v92;
  v18 = &v92[2 * NumberString - 2];
  v19 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v89 || !v14 )
  {
    switch ( *(_DWORD *)(a4 + 36) )
    {
      case 1:
        goto LABEL_142;
      case 2:
        v17 -= 2;
        *(_WORD *)v17 = 32;
        break;
      case 3:
        *(_WORD *)v18 = 32;
        v18 += 2;
LABEL_142:
        for ( i = *(_WORD **)(a4 + 40); *i; ++i )
        {
          *(_WORD *)v18 = *i;
          v18 += 2;
        }
        goto LABEL_150;
    }
    v17 -= 2 * v19;
    v86 = *(_WORD **)(a4 + 40);
    v87 = v17;
    while ( *v86 )
    {
      *(_WORD *)v87 = *v86++;
      v87 += 2;
    }
    goto LABEL_150;
  }
  v20 = *(_DWORD *)(a4 + 32);
  if ( !v20 || v20 == 4 || v20 >= 0xE )
  {
    v24 = v91;
  }
  else
  {
    v21 = v93;
    if ( v91
      && (v22 = IsUserDefaultLocale != 0,
          IsUserDefaultLocale = -IsUserDefaultLocale,
          (unsigned int)GetUserOverrideString(v93, 0LL, v22 ? 0x1D0 : 0, v95, 0x50uLL, 0)) )
    {
      v23 = v95;
    }
    else
    {
      v23 = (unsigned __int16 *)(v21[5] + 2LL * *(unsigned int *)(v21[4] + 72LL));
    }
    v24 = *v23;
    v9 = (char *)(v23 + 1);
  }
  if ( v20 > 8 )
  {
    v53 = v20 - 9;
    if ( !v53 )
    {
      v80 = v17 - 2;
      *(_WORD *)v80 = 32;
      v81 = *(_WORD **)(a4 + 40);
      v82 = &v80[-2 * v19];
      while ( *v81 )
      {
        *(_WORD *)v82 = *v81;
        v82 += 2;
        ++v81;
      }
      v17 = &v80[-2 * v19 + -2 * v24];
      v83 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v84 = v17 - v9;
        do
        {
          *(_WORD *)&v9[v84] = v83;
          v9 += 2;
          v83 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      goto LABEL_150;
    }
    v54 = v53 - 1;
    if ( !v54 )
    {
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( j = *(_WORD **)(a4 + 40); *j; ++j )
      {
        *(_WORD *)v18 = *j;
        v18 += 2;
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_150;
    }
    v55 = v54 - 1;
    if ( !v55 )
    {
      v76 = v17 - 2;
      *(_WORD *)v76 = 32;
      v17 = &v76[-2 * v19];
      v77 = *(_WORD **)(a4 + 40);
      v78 = v17;
      while ( *v77 )
      {
        *(_WORD *)v78 = *v77;
        v78 += 2;
        ++v77;
      }
      while ( *(_WORD *)v9 )
      {
        *(_WORD *)v18 = *(_WORD *)v9;
        v18 += 2;
        v9 += 2;
      }
      goto LABEL_150;
    }
    v56 = v55 - 1;
    if ( !v56 )
    {
      v70 = &v17[-2 * v24];
      v71 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v72 = v70 - v9;
        do
        {
          *(_WORD *)&v9[v72] = v71;
          v9 += 2;
          v71 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      v73 = v70 - 2;
      *(_WORD *)v73 = 32;
      v17 = &v73[-2 * v19];
      v74 = *(_WORD **)(a4 + 40);
      v75 = v17;
      while ( *v74 )
      {
        *(_WORD *)v75 = *v74;
        v75 += 2;
        ++v74;
      }
      goto LABEL_150;
    }
    v57 = v56 - 1;
    if ( !v57 )
    {
      v67 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v68 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v67;
          v18 += 2;
          v67 = *(_WORD *)&v18[v68];
        }
        while ( v67 );
      }
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( k = *(_WORD **)(a4 + 40); *k; ++k )
      {
        *(_WORD *)v18 = *k;
        v18 += 2;
      }
      goto LABEL_150;
    }
    v58 = v57 - 1;
    if ( v58 )
    {
      if ( v58 != 1 )
        goto LABEL_88;
      v17 -= 2;
      *(_WORD *)v17 = 40;
      *(_WORD *)v18 = 32;
      v18 += 2;
      for ( m = *(_WORD **)(a4 + 40); *m; ++m )
      {
        *(_WORD *)v18 = *m;
        v18 += 2;
      }
      goto LABEL_98;
    }
    v64 = v17 - 2;
    *(_WORD *)v64 = 32;
    v47 = &v64[-2 * v19];
    v65 = *(_WORD **)(a4 + 40);
    v66 = v47;
    while ( *v65 )
    {
      *(_WORD *)v66 = *v65;
      v66 += 2;
      ++v65;
    }
    goto LABEL_73;
  }
  if ( v20 == 8 )
  {
    v17 -= 2 * v24;
    v50 = *(_WORD *)v9;
    if ( *(_WORD *)v9 )
    {
      v51 = v17 - v9;
      do
      {
        *(_WORD *)&v9[v51] = v50;
        v9 += 2;
        v50 = *(_WORD *)v9;
      }
      while ( *(_WORD *)v9 );
    }
    *(_WORD *)v18 = 32;
    v18 += 2;
    for ( n = *(_WORD **)(a4 + 40); *n; ++n )
    {
      *(_WORD *)v18 = *n;
      v18 += 2;
    }
    goto LABEL_150;
  }
  if ( !v20 )
  {
    v47 = &v17[-2 * v19];
    v48 = *(_WORD **)(a4 + 40);
    v49 = v47;
    while ( *v48 )
    {
      *(_WORD *)v49 = *v48;
      v49 += 2;
      ++v48;
    }
LABEL_73:
    v17 = v47 - 2;
    *(_WORD *)v17 = 40;
    goto LABEL_98;
  }
  v25 = v20 - 2;
  if ( !v25 )
  {
    v42 = &v17[-2 * v24];
    v43 = *(_WORD *)v9;
    if ( *(_WORD *)v9 )
    {
      v44 = v42 - v9;
      do
      {
        *(_WORD *)&v9[v44] = v43;
        v9 += 2;
        v43 = *(_WORD *)v9;
      }
      while ( *(_WORD *)v9 );
    }
    v17 = &v42[-2 * v19];
    v45 = *(_WORD **)(a4 + 40);
    v46 = v17;
    while ( *v45 )
    {
      *(_WORD *)v46 = *v45;
      v46 += 2;
      ++v45;
    }
    goto LABEL_150;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    v17 -= 2 * v19;
    v40 = *(_WORD **)(a4 + 40);
    v41 = v17;
    while ( *v40 )
    {
      *(_WORD *)v41 = *v40;
      v41 += 2;
      ++v40;
    }
    while ( *(_WORD *)v9 )
    {
      *(_WORD *)v18 = *(_WORD *)v9;
      v18 += 2;
      v9 += 2;
    }
    goto LABEL_150;
  }
  v27 = v26 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( !v28 )
    {
      v17 -= 2 * v24;
      v36 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v37 = v17 - v9;
        do
        {
          *(_WORD *)&v9[v37] = v36;
          v9 += 2;
          v36 = *(_WORD *)v9;
        }
        while ( *(_WORD *)v9 );
      }
      for ( ii = *(_WORD **)(a4 + 40); *ii; ++ii )
      {
        *(_WORD *)v18 = *ii;
        v18 += 2;
      }
      goto LABEL_150;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v33 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v34 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v33;
          v18 += 2;
          v33 = *(_WORD *)&v18[v34];
        }
        while ( v33 );
      }
      for ( jj = *(_WORD **)(a4 + 40); *jj; ++jj )
      {
        *(_WORD *)v18 = *jj;
        v18 += 2;
      }
      goto LABEL_150;
    }
    if ( v29 == 1 )
    {
      for ( kk = *(_WORD **)(a4 + 40); *kk; ++kk )
      {
        *(_WORD *)v18 = *kk;
        v18 += 2;
      }
      v31 = *(_WORD *)v9;
      if ( *(_WORD *)v9 )
      {
        v32 = v9 - v18;
        do
        {
          *(_WORD *)v18 = v31;
          v18 += 2;
          v31 = *(_WORD *)&v18[v32];
        }
        while ( v31 );
      }
      goto LABEL_150;
    }
LABEL_88:
    v59 = *(_WORD **)(a4 + 40);
    v60 = &v17[-2 * v19];
    while ( *v59 )
    {
      *(_WORD *)v60 = *v59;
      v60 += 2;
      ++v59;
    }
    v17 = &v17[-2 * v19 + -2 * v24];
    v61 = *(_WORD *)v9;
    if ( *(_WORD *)v9 )
    {
      v62 = v17 - v9;
      do
      {
        *(_WORD *)&v9[v62] = v61;
        v9 += 2;
        v61 = *(_WORD *)v9;
      }
      while ( *(_WORD *)v9 );
    }
    goto LABEL_150;
  }
  v17 -= 2;
  *(_WORD *)v17 = 40;
  for ( mm = *(_WORD **)(a4 + 40); *mm; ++mm )
  {
    *(_WORD *)v18 = *mm;
    v18 += 2;
  }
LABEL_98:
  *(_WORD *)v18 = 41;
  v18 += 2;
LABEL_150:
  v88 = (_QWORD *)v94;
  *(_WORD *)v18 = 0;
  *v88 = v17;
  return ((v18 - v17) >> 1) + 1;
}
