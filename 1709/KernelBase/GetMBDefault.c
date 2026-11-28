/*
 * XREFs of GetMBDefault @ 0x1800591C0
 * Callers:
 *     WideCharToMultiByte @ 0x180058A30 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  _WORD *v11; // r10
  __int64 v13; // r13
  unsigned __int64 v14; // r8
  int i; // r8d
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int16 v18; // cx
  int j; // edx
  unsigned __int8 v21; // cl
  __int64 v22; // rax
  __int16 v23; // r8
  __int64 v24; // r8
  unsigned __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rbp
  unsigned __int64 v32; // r9
  __int64 v33; // rsi
  __int64 v34; // rdx
  __int64 v35; // r14
  int v36; // r8d
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // cx
  __int64 v39; // rax
  __int16 v40; // cx
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rcx
  __int64 v43; // rbp
  char v44; // al
  int v45; // edx
  __int64 v46; // rsi
  __int16 v47; // r9
  __int64 v48; // rax
  unsigned __int8 v49; // cl
  unsigned int v50; // esi
  unsigned __int8 v51; // bp
  __int64 v52; // rdx
  unsigned __int16 v53; // ax
  unsigned int v54; // eax
  __int16 v55; // cx
  __int64 v56; // rax
  int v57; // ecx
  __int16 v58; // dx
  unsigned int v59; // eax
  unsigned __int8 *v60; // rcx
  unsigned __int8 v61; // al
  unsigned int v62; // edx
  __int64 v63; // rax
  int v64; // ecx
  __int16 v65; // si
  unsigned int v66; // eax

  v8 = 0LL;
  v9 = a1[7];
  v11 = a2;
  LODWORD(v13) = 0;
  if ( !a5 )
  {
    if ( *(_WORD *)(a1[2] + 2LL) == 1 )
    {
      v24 = a3 - (_QWORD)a2;
      v13 = v24 >> 1;
      v25 = (unsigned __int64)(v24 + 1) >> 1;
      if ( (a8 & 0x400) != 0 )
      {
        if ( (unsigned __int64)a2 > a3 )
          v25 = 0LL;
        if ( v25 )
        {
          do
          {
            v28 = (unsigned __int16)*v11;
            v29 = *(unsigned __int8 *)(v28 + v9);
            if ( *(_WORD *)(a1[3] + 2 * v29) != (_WORD)v28 )
              LOBYTE(v29) = *(_BYTE *)(a1[2] + 4LL);
            v30 = a1[2];
            if ( (_BYTE)v29 == *(_BYTE *)(v30 + 4) && (_WORD)v28 != *(_WORD *)(v30 + 8) )
              *a7 = 1;
            ++v11;
            ++v8;
          }
          while ( v8 < v25 );
        }
      }
      else
      {
        if ( (unsigned __int64)a2 > a3 )
          v25 = 0LL;
        if ( v25 )
        {
          do
          {
            v26 = (unsigned __int16)*v11;
            v27 = a1[2];
            if ( *(_BYTE *)(v26 + v9) == *(_BYTE *)(v27 + 4) && (_WORD)v26 != *(_WORD *)(v27 + 8) )
              *a7 = 1;
            ++v11;
            ++v8;
          }
          while ( v8 < v25 );
        }
      }
      return (unsigned int)v13;
    }
    if ( (a8 & 0x400) == 0 )
    {
      v41 = 0LL;
      v42 = (a3 - (unsigned __int64)a2 + 1) >> 1;
      if ( (unsigned __int64)a2 > a3 )
        v42 = 0LL;
      if ( v42 )
      {
        do
        {
          v43 = (unsigned __int16)*v11;
          v44 = *(_BYTE *)(v9 + 2 * v43 + 1);
          if ( v44 )
          {
            v45 = 2;
          }
          else
          {
            v44 = *(_BYTE *)(v9 + 2 * v43);
            v45 = 1;
          }
          v46 = a1[2];
          v47 = *(_WORD *)(v46 + 4);
          if ( v44 == (_BYTE)v47 && (_WORD)v43 != *(_WORD *)(v46 + 8) )
          {
            *a7 = 1;
            if ( v47 != a6 )
              v45 = (HIBYTE(a6) != 0) + 1;
          }
          LODWORD(v13) = v45 + v13;
          ++v11;
          ++v41;
        }
        while ( v41 < v42 );
      }
      return (unsigned int)v13;
    }
    v31 = 0LL;
    v32 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( (unsigned __int64)a2 > a3 )
      v32 = 0LL;
    if ( !v32 )
      return (unsigned int)v13;
    while ( 1 )
    {
      v33 = (unsigned __int16)*v11;
      LOBYTE(v34) = *(_BYTE *)(v9 + 2 * v33 + 1);
      if ( (_BYTE)v34 )
        break;
      v34 = *(unsigned __int8 *)(v9 + 2 * v33);
      v36 = 1;
      if ( *(_WORD *)(a1[3] + 2 * v34) != (_WORD)v33 )
        goto LABEL_55;
LABEL_58:
      v39 = a1[2];
      v40 = *(_WORD *)(v39 + 4);
      if ( (_BYTE)v34 == (_BYTE)v40 && (_WORD)v33 != *(_WORD *)(v39 + 8) )
      {
        *a7 = 1;
        if ( v40 != a6 )
          v36 = (HIBYTE(a6) != 0) + 1;
      }
      LODWORD(v13) = v36 + v13;
      ++v11;
      if ( ++v31 >= v32 )
        return (unsigned int)v13;
    }
    v35 = a1[6];
    v36 = 2;
    if ( !v35 )
      goto LABEL_58;
    v37 = *(_WORD *)(v35 + 2LL * (unsigned __int8)v34);
    if ( !v37 || *(_WORD *)(v35 + 2 * (v37 + (unsigned __int64)*(unsigned __int8 *)(v9 + 2 * v33))) == (_WORD)v33 )
      goto LABEL_58;
LABEL_55:
    v38 = *(_WORD *)(a1[2] + 4LL);
    LOWORD(v34) = HIBYTE(v38);
    if ( HIBYTE(v38) )
    {
      v36 = 2;
    }
    else
    {
      LOBYTE(v34) = *(_WORD *)(a1[2] + 4LL);
      v36 = 1;
    }
    goto LABEL_58;
  }
  v14 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(a1[2] + 2LL) == 1 )
  {
    v13 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v13 )
      LODWORD(v13) = a5;
    if ( (a8 & 0x400) != 0 )
    {
      for ( i = v13; i > 0; --i )
      {
        v16 = *(unsigned __int8 *)((unsigned __int16)*v11 + v9);
        *a4 = v16;
        if ( *(_WORD *)(a1[3] + 2LL * v16) != *v11 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        v17 = a1[2];
        v18 = *(_WORD *)(v17 + 4);
        if ( *a4 == (_BYTE)v18 && *v11 != *(_WORD *)(v17 + 8) )
        {
          *a7 = 1;
          if ( v18 != a6 )
            *a4 = a6;
        }
        ++v11;
        ++a4;
      }
    }
    else
    {
      for ( j = v13; j > 0; --j )
      {
        v21 = *(_BYTE *)((unsigned __int16)*v11 + v9);
        *a4 = v21;
        v22 = a1[2];
        v23 = *(_WORD *)(v22 + 4);
        if ( v21 == (_BYTE)v23 && *v11 != *(_WORD *)(v22 + 8) )
        {
          *a7 = 1;
          if ( v23 != a6 )
            *a4 = a6;
        }
        ++v11;
        ++a4;
      }
    }
    goto LABEL_11;
  }
  if ( (a8 & 0x400) != 0 )
  {
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v13;
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v14 )
        goto LABEL_11;
      v48 = (unsigned __int16)*v11;
      v49 = *(_BYTE *)(v9 + 2 * v48 + 1);
      if ( !v49 )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v14 )
      {
        v50 = 0;
        goto LABEL_93;
      }
      *a4 = v49;
      v50 = 2;
      v51 = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*v11);
      a4[1] = v51;
      v52 = a1[6];
      if ( v52 )
      {
        v53 = *(_WORD *)(v52 + 2LL * v49);
        if ( v53 )
        {
          if ( *(_WORD *)(v52 + 2 * (v53 + (unsigned __int64)v51)) != *v11 )
            goto LABEL_88;
        }
      }
LABEL_93:
      v56 = a1[2];
      v57 = 0;
      v58 = *(_WORD *)(v56 + 4);
      if ( *a4 == (_BYTE)v58 && *v11 != *(_WORD *)(v56 + 8) )
      {
        *a7 = 1;
        if ( v58 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v14 )
            {
              v57 = -1;
            }
            else
            {
              a4[1] = a6;
              v57 = 2;
              *a4 = HIBYTE(a6);
            }
          }
          else
          {
            *a4 = a6;
            v57 = 1;
          }
        }
      }
      if ( !v50 || v57 == -1 )
        goto LABEL_11;
      v59 = v50;
      if ( v57 )
        v59 = v57;
      ++v11;
      LODWORD(v13) = v59 + v13;
      a4 += v50;
      if ( (unsigned __int64)v11 >= a3 )
        return (unsigned int)v13;
    }
    v54 = *(unsigned __int8 *)(v9 + 2 * v48);
    v50 = 1;
    *a4 = v54;
    if ( *(_WORD *)(a1[3] + 2LL * v54) == *v11 )
      goto LABEL_93;
LABEL_88:
    v55 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v55) )
    {
      if ( (unsigned __int64)(a4 + 1) < v14 )
      {
        *a4 = HIBYTE(v55);
        v50 = 2;
        a4[1] = v55;
      }
      else
      {
        v50 = 0;
      }
    }
    else
    {
      *a4 = v55;
      v50 = 1;
    }
    goto LABEL_93;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v13;
  while ( (unsigned __int64)a4 < v14 )
  {
    v60 = (unsigned __int8 *)(v9 + 2LL * (unsigned __int16)*v11);
    v61 = v60[1];
    if ( v61 )
    {
      if ( (unsigned __int64)(a4 + 1) < v14 )
      {
        *a4 = v61;
        a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*v11);
        v62 = 2;
      }
      else
      {
        v62 = 0;
      }
    }
    else
    {
      v62 = 1;
      *a4 = *v60;
    }
    v63 = a1[2];
    v64 = 0;
    v65 = *(_WORD *)(v63 + 4);
    if ( *a4 == (_BYTE)v65 && *v11 != *(_WORD *)(v63 + 8) )
    {
      *a7 = 1;
      if ( v65 != a6 )
      {
        if ( HIBYTE(a6) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v14 )
          {
            v64 = -1;
          }
          else
          {
            a4[1] = a6;
            v64 = 2;
            *a4 = HIBYTE(a6);
          }
        }
        else
        {
          *a4 = a6;
          v64 = 1;
        }
      }
    }
    if ( !v62 || v64 == -1 )
      break;
    v66 = v62;
    if ( v64 )
      v66 = v64;
    ++v11;
    LODWORD(v13) = v66 + v13;
    a4 += v62;
    if ( (unsigned __int64)v11 >= a3 )
      return (unsigned int)v13;
  }
LABEL_11:
  if ( (unsigned __int64)v11 >= a3 )
    return (unsigned int)v13;
  SetLastError_0(0x7Au);
  return 0LL;
}
