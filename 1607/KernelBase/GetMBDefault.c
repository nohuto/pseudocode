/*
 * XREFs of GetMBDefault @ 0x180039D30
 * Callers:
 *     WideCharToMultiByte @ 0x1800395F0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        _BYTE *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  unsigned __int64 v8; // r10
  __int64 v9; // rbx
  __int64 v12; // r13
  unsigned __int64 v13; // rdi
  int j; // r8d
  char v15; // cl
  __int64 v16; // rax
  __int16 v17; // r10
  int i; // r10d
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int16 v22; // cx
  unsigned __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // eax
  int v29; // esi
  __int16 v30; // cx
  __int64 v31; // rax
  int v32; // ecx
  __int16 v33; // r8
  unsigned __int8 v34; // bp
  __int64 v35; // r8
  unsigned __int16 v36; // ax
  __int64 v37; // rdi
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // rbp
  unsigned __int64 v41; // r8
  __int64 v42; // rsi
  __int64 v43; // r9
  __int64 v44; // r14
  int v45; // edi
  unsigned __int16 v46; // cx
  unsigned __int16 v47; // cx
  __int64 v48; // rax
  __int16 v49; // cx
  int v50; // ecx
  unsigned __int64 v51; // r9
  unsigned __int64 v52; // rcx
  __int64 v53; // rbp
  char v54; // al
  int v55; // esi
  __int64 v56; // rdi
  __int16 v57; // r8
  int v58; // r8d
  _BYTE *v59; // rcx
  char v60; // al
  int v61; // r8d
  __int64 v62; // rax
  int v63; // ecx
  __int16 v64; // si
  int v65; // eax

  v8 = 0LL;
  v9 = a1[7];
  LODWORD(v12) = 0;
  if ( !a5 )
  {
    if ( *(_WORD *)(a1[2] + 2LL) == 1 )
    {
      v12 = (__int64)(a3 - (_QWORD)a2) >> 1;
      v23 = (a3 - (unsigned __int64)a2 + 1) >> 1;
      if ( (a8 & 0x400) != 0 )
      {
        if ( (unsigned __int64)a2 > a3 )
          v23 = 0LL;
        if ( v23 )
        {
          do
          {
            v37 = (unsigned __int16)*a2;
            v38 = *(unsigned __int8 *)(v37 + v9);
            if ( *(_WORD *)(a1[3] + 2 * v38) != (_WORD)v37 )
              LOBYTE(v38) = *(_BYTE *)(a1[2] + 4LL);
            v39 = a1[2];
            if ( (_BYTE)v38 == *(_BYTE *)(v39 + 4) && (_WORD)v37 != *(_WORD *)(v39 + 8) )
              *a7 = 1;
            ++a2;
            ++v8;
          }
          while ( v8 < v23 );
        }
      }
      else
      {
        if ( (unsigned __int64)a2 > a3 )
          v23 = 0LL;
        if ( v23 )
        {
          do
          {
            v24 = (unsigned __int16)*a2;
            v25 = a1[2];
            if ( *(_BYTE *)(v24 + v9) == *(_BYTE *)(v25 + 4) && (_WORD)v24 != *(_WORD *)(v25 + 8) )
              *a7 = 1;
            ++a2;
            ++v8;
          }
          while ( v8 < v23 );
        }
      }
      return (unsigned int)v12;
    }
    if ( (a8 & 0x400) == 0 )
    {
      v51 = 0LL;
      v52 = (a3 - (unsigned __int64)a2 + 1) >> 1;
      if ( (unsigned __int64)a2 > a3 )
        v52 = 0LL;
      if ( v52 )
      {
        do
        {
          v53 = (unsigned __int16)*a2;
          v54 = *(_BYTE *)(v9 + 2 * v53 + 1);
          if ( v54 )
          {
            v55 = 2;
          }
          else
          {
            v54 = *(_BYTE *)(v9 + 2 * v53);
            v55 = 1;
          }
          v56 = a1[2];
          v57 = *(_WORD *)(v56 + 4);
          if ( v54 != (_BYTE)v57 || (_WORD)v53 == *(_WORD *)(v56 + 8) || (*a7 = 1, v57 == a6) )
            v58 = v55;
          else
            v58 = (HIBYTE(a6) != 0) + 1;
          LODWORD(v12) = v58 + v12;
          ++a2;
          ++v51;
        }
        while ( v51 < v52 );
      }
      return (unsigned int)v12;
    }
    v40 = 0LL;
    v41 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( (unsigned __int64)a2 > a3 )
      v41 = 0LL;
    if ( !v41 )
      return (unsigned int)v12;
    while ( 1 )
    {
      v42 = (unsigned __int16)*a2;
      v43 = *(unsigned __int8 *)(v9 + 2 * v42 + 1);
      if ( (_BYTE)v43 )
        break;
      v43 = *(unsigned __int8 *)(v9 + 2 * v42);
      v45 = 1;
      if ( *(_WORD *)(a1[3] + 2 * v43) != (_WORD)v42 )
        goto LABEL_73;
LABEL_76:
      v48 = a1[2];
      v49 = *(_WORD *)(v48 + 4);
      if ( (_BYTE)v43 != (_BYTE)v49 || (_WORD)v42 == *(_WORD *)(v48 + 8) || (*a7 = 1, v49 == a6) )
        v50 = v45;
      else
        v50 = (HIBYTE(a6) != 0) + 1;
      LODWORD(v12) = v50 + v12;
      ++a2;
      if ( ++v40 >= v41 )
        return (unsigned int)v12;
    }
    v44 = a1[6];
    v45 = 2;
    if ( !v44 )
      goto LABEL_76;
    v46 = *(_WORD *)(v44 + 2 * v43);
    if ( !v46 || *(_WORD *)(v44 + 2 * (*(unsigned __int8 *)(v9 + 2 * v42) + (unsigned __int64)v46)) == (_WORD)v42 )
      goto LABEL_76;
LABEL_73:
    v47 = *(_WORD *)(a1[2] + 4LL);
    LOWORD(v43) = HIBYTE(v47);
    if ( HIBYTE(v47) )
    {
      v45 = 2;
    }
    else
    {
      LOBYTE(v43) = *(_WORD *)(a1[2] + 4LL);
      v45 = 1;
    }
    goto LABEL_76;
  }
  v13 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(a1[2] + 2LL) == 1 )
  {
    v12 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v12 )
      LODWORD(v12) = a5;
    if ( (a8 & 0x400) != 0 )
    {
      for ( i = v12; i > 0; --i )
      {
        v20 = *(unsigned __int8 *)((unsigned __int16)*a2 + v9);
        *a4 = v20;
        if ( *(_WORD *)(a1[3] + 2LL * v20) != *a2 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        v21 = a1[2];
        v22 = *(_WORD *)(v21 + 4);
        if ( *a4 == (_BYTE)v22 && *a2 != *(_WORD *)(v21 + 8) )
        {
          *a7 = 1;
          if ( v22 != a6 )
            *a4 = a6;
        }
        ++a2;
        ++a4;
      }
    }
    else
    {
      for ( j = v12; j > 0; --j )
      {
        v15 = *(_BYTE *)((unsigned __int16)*a2 + v9);
        *a4 = v15;
        v16 = a1[2];
        v17 = *(_WORD *)(v16 + 4);
        if ( v15 == (_BYTE)v17 && *a2 != *(_WORD *)(v16 + 8) )
        {
          *a7 = 1;
          if ( v17 != a6 )
            *a4 = a6;
        }
        ++a2;
        ++a4;
      }
    }
    goto LABEL_9;
  }
  if ( (a8 & 0x400) != 0 )
  {
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v12;
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v13 )
        goto LABEL_9;
      v26 = (unsigned __int16)*a2;
      v27 = *(unsigned __int8 *)(v9 + 2 * v26 + 1);
      if ( !(_BYTE)v27 )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v13 )
      {
        v29 = 0;
        goto LABEL_32;
      }
      *a4 = v27;
      v29 = 2;
      v34 = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
      a4[1] = v34;
      v35 = a1[6];
      if ( v35 )
      {
        v36 = *(_WORD *)(v35 + 2 * v27);
        if ( v36 )
        {
          if ( *(_WORD *)(v35 + 2 * (v36 + (unsigned __int64)v34)) != *a2 )
            goto LABEL_30;
        }
      }
LABEL_32:
      v31 = a1[2];
      v32 = 0;
      v33 = *(_WORD *)(v31 + 4);
      if ( *a4 == (_BYTE)v33 && *a2 != *(_WORD *)(v31 + 8) )
      {
        *a7 = 1;
        if ( v33 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v13 )
            {
              v32 = -1;
            }
            else
            {
              a4[1] = a6;
              v32 = 2;
              *a4 = HIBYTE(a6);
            }
          }
          else
          {
            *a4 = a6;
            v32 = 1;
          }
        }
      }
      if ( !v29 || v32 == -1 )
        goto LABEL_9;
      if ( !v32 )
        v32 = v29;
      LODWORD(v12) = v32 + v12;
      a4 += v29;
      if ( (unsigned __int64)++a2 >= a3 )
        return (unsigned int)v12;
    }
    v28 = *(unsigned __int8 *)(v9 + 2 * v26);
    v29 = 1;
    *a4 = v28;
    if ( *(_WORD *)(a1[3] + 2LL * v28) == *a2 )
      goto LABEL_32;
LABEL_30:
    v30 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v30) )
    {
      if ( (unsigned __int64)(a4 + 1) < v13 )
      {
        *a4 = HIBYTE(v30);
        v29 = 2;
        a4[1] = v30;
      }
      else
      {
        v29 = 0;
      }
    }
    else
    {
      *a4 = v30;
      v29 = 1;
    }
    goto LABEL_32;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v12;
  while ( (unsigned __int64)a4 < v13 )
  {
    v59 = (_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
    v60 = v59[1];
    if ( v60 )
    {
      if ( (unsigned __int64)(a4 + 1) < v13 )
      {
        *a4 = v60;
        a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
        v61 = 2;
      }
      else
      {
        v61 = 0;
      }
    }
    else
    {
      v61 = 1;
      *a4 = *v59;
    }
    v62 = a1[2];
    v63 = 0;
    v64 = *(_WORD *)(v62 + 4);
    if ( *a4 == (_BYTE)v64 && *a2 != *(_WORD *)(v62 + 8) )
    {
      *a7 = 1;
      if ( v64 != a6 )
      {
        if ( HIBYTE(a6) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v13 )
          {
            v63 = -1;
          }
          else
          {
            a4[1] = a6;
            v63 = 2;
            *a4 = HIBYTE(a6);
          }
        }
        else
        {
          *a4 = a6;
          v63 = 1;
        }
      }
    }
    if ( !v61 || v63 == -1 )
      break;
    v65 = v61;
    if ( v63 )
      v65 = v63;
    ++a2;
    LODWORD(v12) = v65 + v12;
    a4 += v61;
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v12;
  }
LABEL_9:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v12;
  SetLastError_0(0x7Au);
  return 0LL;
}
