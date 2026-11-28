/*
 * XREFs of DoFormatCurrency @ 0x1800BF62C
 * Callers:
 *     GetCurrencyFormatWorker @ 0x1800BFE38 (GetCurrencyFormatWorker.c)
 * Callees:
 *     GetNumberString @ 0x18002E968 (GetNumberString.c)
 *     NlsIsUserDefaultLocale @ 0x18002EDC0 (NlsIsUserDefaultLocale.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

__int64 __fastcall DoFormatCurrency(_QWORD *a1, int a2, char *a3, __int64 a4, __int64 a5, int a6, int *a7, int a8)
{
  int v8; // esi
  __int16 *v9; // r14
  char *v13; // rdx
  __int16 v14; // di
  int NumberString; // eax
  int v16; // ecx
  __int16 *v17; // r15
  __int16 *v18; // rbx
  __int64 v19; // r12
  unsigned int v20; // ebp
  _QWORD *v21; // r14
  bool v22; // cf
  unsigned __int16 *v23; // r14
  int v24; // ecx
  unsigned int v25; // ebp
  unsigned int v26; // ebp
  unsigned int v27; // ebp
  unsigned int v28; // ebp
  unsigned int v29; // ebp
  __int16 *kk; // rax
  __int16 v31; // ax
  signed __int64 v32; // r14
  __int16 v33; // ax
  signed __int64 v34; // r14
  __int16 *jj; // rax
  __int16 v36; // ax
  signed __int64 v37; // rcx
  __int16 *ii; // rax
  __int16 *mm; // rax
  __int16 *v40; // rax
  __int16 *v41; // rdx
  __int16 *v42; // rdx
  __int16 v43; // ax
  signed __int64 v44; // rcx
  __int16 *v45; // rax
  __int16 *v46; // rdx
  __int16 *v47; // r15
  __int16 *v48; // rax
  __int16 *v49; // rdx
  __int16 v50; // ax
  signed __int64 v51; // rcx
  __int16 *n; // rax
  unsigned int v53; // ebp
  unsigned int v54; // ebp
  unsigned int v55; // ebp
  unsigned int v56; // ebp
  unsigned int v57; // ebp
  unsigned int v58; // ebp
  __int16 *v59; // rax
  __int16 *v60; // r8
  __int16 v61; // ax
  signed __int64 v62; // rcx
  __int16 *m; // rax
  __int16 *v64; // r15
  __int16 *v65; // rax
  __int16 *v66; // rdx
  __int16 v67; // ax
  signed __int64 v68; // r14
  __int16 *k; // rax
  __int16 *v70; // rcx
  __int16 v71; // ax
  signed __int64 v72; // rdx
  __int16 *v73; // rcx
  __int16 *v74; // rax
  __int16 *v75; // rdx
  __int16 *v76; // r15
  __int16 *v77; // rax
  __int16 *v78; // rdx
  __int16 *j; // rax
  __int16 *v80; // r15
  __int16 *v81; // rax
  __int16 *v82; // r8
  __int16 v83; // ax
  signed __int64 v84; // rcx
  __int16 *i; // rax
  __int16 *v86; // rax
  __int16 *v87; // rdx
  _QWORD *v88; // rax
  int v89; // [rsp+40h] [rbp-118h] BYREF
  int IsUserDefaultLocale; // [rsp+44h] [rbp-114h]
  int v91; // [rsp+48h] [rbp-110h]
  __int16 *v92; // [rsp+50h] [rbp-108h] BYREF
  _QWORD *v93; // [rsp+58h] [rbp-100h]
  __int64 v94; // [rsp+60h] [rbp-F8h]
  _WORD v95[80]; // [rsp+70h] [rbp-E8h] BYREF

  v8 = 0;
  v9 = 0LL;
  v94 = a5;
  v89 = 0;
  v91 = a2;
  v93 = a1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a1);
  if ( a6 < 24 )
    return 0LL;
  v13 = a3 + 2;
  v14 = *(_WORD *)a3;
  v92 = (__int16 *)(*(_QWORD *)a5 + 48LL);
  if ( v14 != 45 )
    v13 = a3;
  NumberString = GetNumberString((unsigned int)(a6 - 24), v13, (unsigned int *)a4, &v92, a6 - 24, &v89, a7, a8);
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
  v18 = &v92[NumberString - 1];
  v19 = (int)NlsStrLenW(*(_WORD **)(a4 + 40));
  if ( v89 || v14 != 45 )
  {
    switch ( *(_DWORD *)(a4 + 36) )
    {
      case 1:
        goto LABEL_141;
      case 2:
        *--v17 = 32;
        break;
      case 3:
        *v18++ = 32;
LABEL_141:
        for ( i = *(__int16 **)(a4 + 40); *i; ++i )
          *v18++ = *i;
        goto LABEL_149;
    }
    v17 -= v19;
    v86 = *(__int16 **)(a4 + 40);
    v87 = v17;
    while ( *v86 )
      *v87++ = *v86++;
    goto LABEL_149;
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
    v9 = (__int16 *)(v23 + 1);
  }
  if ( v20 > 8 )
  {
    v53 = v20 - 9;
    if ( !v53 )
    {
      v80 = v17 - 1;
      *v80 = 32;
      v81 = *(__int16 **)(a4 + 40);
      v82 = &v80[-v19];
      while ( *v81 )
        *v82++ = *v81++;
      v17 = &v80[-v19 - v24];
      v83 = *v9;
      if ( *v9 )
      {
        v84 = (char *)v17 - (char *)v9;
        do
        {
          *(__int16 *)((char *)v9++ + v84) = v83;
          v83 = *v9;
        }
        while ( *v9 );
      }
      goto LABEL_149;
    }
    v54 = v53 - 1;
    if ( !v54 )
    {
      *v18++ = 32;
      for ( j = *(__int16 **)(a4 + 40); *j; ++j )
        *v18++ = *j;
      while ( *v9 )
        *v18++ = *v9++;
      goto LABEL_149;
    }
    v55 = v54 - 1;
    if ( !v55 )
    {
      v76 = v17 - 1;
      *v76 = 32;
      v17 = &v76[-v19];
      v77 = *(__int16 **)(a4 + 40);
      v78 = v17;
      while ( *v77 )
        *v78++ = *v77++;
      while ( *v9 )
        *v18++ = *v9++;
      goto LABEL_149;
    }
    v56 = v55 - 1;
    if ( !v56 )
    {
      v70 = &v17[-v24];
      v71 = *v9;
      if ( *v9 )
      {
        v72 = (char *)v70 - (char *)v9;
        do
        {
          *(__int16 *)((char *)v9++ + v72) = v71;
          v71 = *v9;
        }
        while ( *v9 );
      }
      v73 = v70 - 1;
      *v73 = 32;
      v17 = &v73[-v19];
      v74 = *(__int16 **)(a4 + 40);
      v75 = v17;
      while ( *v74 )
        *v75++ = *v74++;
      goto LABEL_149;
    }
    v57 = v56 - 1;
    if ( !v57 )
    {
      v67 = *v9;
      if ( *v9 )
      {
        v68 = (char *)v9 - (char *)v18;
        do
        {
          *v18++ = v67;
          v67 = *(__int16 *)((char *)v18 + v68);
        }
        while ( v67 );
      }
      *v18++ = 32;
      for ( k = *(__int16 **)(a4 + 40); *k; ++k )
        *v18++ = *k;
      goto LABEL_149;
    }
    v58 = v57 - 1;
    if ( v58 )
    {
      if ( v58 != 1 )
        goto LABEL_87;
      *--v17 = 40;
      *v18++ = 32;
      for ( m = *(__int16 **)(a4 + 40); *m; ++m )
        *v18++ = *m;
      goto LABEL_97;
    }
    v64 = v17 - 1;
    *v64 = 32;
    v47 = &v64[-v19];
    v65 = *(__int16 **)(a4 + 40);
    v66 = v47;
    while ( *v65 )
      *v66++ = *v65++;
    goto LABEL_72;
  }
  if ( v20 == 8 )
  {
    v17 -= v24;
    v50 = *v9;
    if ( *v9 )
    {
      v51 = (char *)v17 - (char *)v9;
      do
      {
        *(__int16 *)((char *)v9++ + v51) = v50;
        v50 = *v9;
      }
      while ( *v9 );
    }
    *v18++ = 32;
    for ( n = *(__int16 **)(a4 + 40); *n; ++n )
      *v18++ = *n;
    goto LABEL_149;
  }
  if ( !v20 )
  {
    v47 = &v17[-v19];
    v48 = *(__int16 **)(a4 + 40);
    v49 = v47;
    while ( *v48 )
      *v49++ = *v48++;
LABEL_72:
    v17 = v47 - 1;
    *v17 = 40;
    goto LABEL_97;
  }
  v25 = v20 - 2;
  if ( !v25 )
  {
    v42 = &v17[-v24];
    v43 = *v9;
    if ( *v9 )
    {
      v44 = (char *)v42 - (char *)v9;
      do
      {
        *(__int16 *)((char *)v9++ + v44) = v43;
        v43 = *v9;
      }
      while ( *v9 );
    }
    v17 = &v42[-v19];
    v45 = *(__int16 **)(a4 + 40);
    v46 = v17;
    while ( *v45 )
      *v46++ = *v45++;
    goto LABEL_149;
  }
  v26 = v25 - 1;
  if ( !v26 )
  {
    v17 -= v19;
    v40 = *(__int16 **)(a4 + 40);
    v41 = v17;
    while ( *v40 )
      *v41++ = *v40++;
    while ( *v9 )
      *v18++ = *v9++;
    goto LABEL_149;
  }
  v27 = v26 - 1;
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( !v28 )
    {
      v17 -= v24;
      v36 = *v9;
      if ( *v9 )
      {
        v37 = (char *)v17 - (char *)v9;
        do
        {
          *(__int16 *)((char *)v9++ + v37) = v36;
          v36 = *v9;
        }
        while ( *v9 );
      }
      for ( ii = *(__int16 **)(a4 + 40); *ii; ++ii )
        *v18++ = *ii;
      goto LABEL_149;
    }
    v29 = v28 - 1;
    if ( !v29 )
    {
      v33 = *v9;
      if ( *v9 )
      {
        v34 = (char *)v9 - (char *)v18;
        do
        {
          *v18++ = v33;
          v33 = *(__int16 *)((char *)v18 + v34);
        }
        while ( v33 );
      }
      for ( jj = *(__int16 **)(a4 + 40); *jj; ++jj )
        *v18++ = *jj;
      goto LABEL_149;
    }
    if ( v29 == 1 )
    {
      for ( kk = *(__int16 **)(a4 + 40); *kk; ++kk )
        *v18++ = *kk;
      v31 = *v9;
      if ( *v9 )
      {
        v32 = (char *)v9 - (char *)v18;
        do
        {
          *v18++ = v31;
          v31 = *(__int16 *)((char *)v18 + v32);
        }
        while ( v31 );
      }
      goto LABEL_149;
    }
LABEL_87:
    v59 = *(__int16 **)(a4 + 40);
    v60 = &v17[-v19];
    while ( *v59 )
      *v60++ = *v59++;
    v17 = &v17[-v19 - v24];
    v61 = *v9;
    if ( *v9 )
    {
      v62 = (char *)v17 - (char *)v9;
      do
      {
        *(__int16 *)((char *)v9++ + v62) = v61;
        v61 = *v9;
      }
      while ( *v9 );
    }
    goto LABEL_149;
  }
  *--v17 = 40;
  for ( mm = *(__int16 **)(a4 + 40); *mm; ++mm )
    *v18++ = *mm;
LABEL_97:
  *v18++ = 41;
LABEL_149:
  v88 = (_QWORD *)v94;
  *v18 = 0;
  *v88 = v17;
  return (unsigned int)(v18 - v17) + 1;
}
