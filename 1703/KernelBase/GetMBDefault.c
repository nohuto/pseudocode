/*
 * XREFs of GetMBDefault @ 0x1800275E0
 * Callers:
 *     WideCharToMultiByte @ 0x180026E00 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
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
  __int64 v26; // rdi
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rbp
  unsigned __int64 v30; // r8
  __int64 v31; // rsi
  __int64 v32; // r9
  __int64 v33; // r14
  int v34; // edi
  unsigned __int16 v35; // cx
  unsigned __int16 v36; // cx
  __int64 v37; // rax
  __int16 v38; // cx
  int v39; // ecx
  unsigned __int64 v40; // r9
  unsigned __int64 v41; // rcx
  __int64 v42; // rbp
  char v43; // al
  int v44; // esi
  __int64 v45; // rdi
  __int16 v46; // r8
  int v47; // r8d
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // esi
  unsigned __int8 v51; // bp
  __int64 v52; // r8
  unsigned __int16 v53; // ax
  unsigned int v54; // eax
  __int16 v55; // cx
  __int64 v56; // rax
  int v57; // ecx
  __int16 v58; // r8
  unsigned int v59; // eax
  _BYTE *v60; // rcx
  char v61; // al
  unsigned int v62; // r8d
  __int64 v63; // rax
  int v64; // ecx
  __int16 v65; // si
  unsigned int v66; // eax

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
            v26 = (unsigned __int16)*a2;
            v27 = *(unsigned __int8 *)(v26 + v9);
            if ( *(_WORD *)(a1[3] + 2 * v27) != (_WORD)v26 )
              LOBYTE(v27) = *(_BYTE *)(a1[2] + 4LL);
            v28 = a1[2];
            if ( (_BYTE)v27 == *(_BYTE *)(v28 + 4) && (_WORD)v26 != *(_WORD *)(v28 + 8) )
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
      v40 = 0LL;
      v41 = (a3 - (unsigned __int64)a2 + 1) >> 1;
      if ( (unsigned __int64)a2 > a3 )
        v41 = 0LL;
      if ( v41 )
      {
        do
        {
          v42 = (unsigned __int16)*a2;
          v43 = *(_BYTE *)(v9 + 2 * v42 + 1);
          if ( v43 )
          {
            v44 = 2;
          }
          else
          {
            v43 = *(_BYTE *)(v9 + 2 * v42);
            v44 = 1;
          }
          v45 = a1[2];
          v46 = *(_WORD *)(v45 + 4);
          if ( v43 != (_BYTE)v46 || (_WORD)v42 == *(_WORD *)(v45 + 8) || (*a7 = 1, v46 == a6) )
            v47 = v44;
          else
            v47 = (HIBYTE(a6) != 0) + 1;
          LODWORD(v12) = v47 + v12;
          ++a2;
          ++v40;
        }
        while ( v40 < v41 );
      }
      return (unsigned int)v12;
    }
    v29 = 0LL;
    v30 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( (unsigned __int64)a2 > a3 )
      v30 = 0LL;
    if ( !v30 )
      return (unsigned int)v12;
    while ( 1 )
    {
      v31 = (unsigned __int16)*a2;
      v32 = *(unsigned __int8 *)(v9 + 2 * v31 + 1);
      if ( (_BYTE)v32 )
        break;
      v32 = *(unsigned __int8 *)(v9 + 2 * v31);
      v34 = 1;
      if ( *(_WORD *)(a1[3] + 2 * v32) != (_WORD)v31 )
        goto LABEL_52;
LABEL_55:
      v37 = a1[2];
      v38 = *(_WORD *)(v37 + 4);
      if ( (_BYTE)v32 != (_BYTE)v38 || (_WORD)v31 == *(_WORD *)(v37 + 8) || (*a7 = 1, v38 == a6) )
        v39 = v34;
      else
        v39 = (HIBYTE(a6) != 0) + 1;
      LODWORD(v12) = v39 + v12;
      ++a2;
      if ( ++v29 >= v30 )
        return (unsigned int)v12;
    }
    v33 = a1[6];
    v34 = 2;
    if ( !v33 )
      goto LABEL_55;
    v35 = *(_WORD *)(v33 + 2 * v32);
    if ( !v35 || *(_WORD *)(v33 + 2 * (*(unsigned __int8 *)(v9 + 2 * v31) + (unsigned __int64)v35)) == (_WORD)v31 )
      goto LABEL_55;
LABEL_52:
    v36 = *(_WORD *)(a1[2] + 4LL);
    LOWORD(v32) = HIBYTE(v36);
    if ( HIBYTE(v36) )
    {
      v34 = 2;
    }
    else
    {
      LOBYTE(v32) = *(_WORD *)(a1[2] + 4LL);
      v34 = 1;
    }
    goto LABEL_55;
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
      v48 = (unsigned __int16)*a2;
      v49 = *(unsigned __int8 *)(v9 + 2 * v48 + 1);
      if ( !(_BYTE)v49 )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v13 )
      {
        v50 = 0;
        goto LABEL_93;
      }
      *a4 = v49;
      v50 = 2;
      v51 = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
      a4[1] = v51;
      v52 = a1[6];
      if ( v52 )
      {
        v53 = *(_WORD *)(v52 + 2 * v49);
        if ( v53 )
        {
          if ( *(_WORD *)(v52 + 2 * (v53 + (unsigned __int64)v51)) != *a2 )
            goto LABEL_88;
        }
      }
LABEL_93:
      v56 = a1[2];
      v57 = 0;
      v58 = *(_WORD *)(v56 + 4);
      if ( *a4 == (_BYTE)v58 && *a2 != *(_WORD *)(v56 + 8) )
      {
        *a7 = 1;
        if ( v58 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v13 )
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
        goto LABEL_9;
      v59 = v50;
      if ( v57 )
        v59 = v57;
      ++a2;
      LODWORD(v12) = v59 + v12;
      a4 += v50;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v12;
    }
    v54 = *(unsigned __int8 *)(v9 + 2 * v48);
    v50 = 1;
    *a4 = v54;
    if ( *(_WORD *)(a1[3] + 2LL * v54) == *a2 )
      goto LABEL_93;
LABEL_88:
    v55 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v55) )
    {
      if ( (unsigned __int64)(a4 + 1) < v13 )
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
    return (unsigned int)v12;
  while ( (unsigned __int64)a4 < v13 )
  {
    v60 = (_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
    v61 = v60[1];
    if ( v61 )
    {
      if ( (unsigned __int64)(a4 + 1) < v13 )
      {
        *a4 = v61;
        a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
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
    if ( *a4 == (_BYTE)v65 && *a2 != *(_WORD *)(v63 + 8) )
    {
      *a7 = 1;
      if ( v65 != a6 )
      {
        if ( HIBYTE(a6) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v13 )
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
    ++a2;
    LODWORD(v12) = v66 + v12;
    a4 += v62;
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v12;
  }
LABEL_9:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v12;
  SetLastError_0(0x7Au);
  return 0LL;
}
