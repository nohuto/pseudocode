/*
 * XREFs of LfsFindFirstIo @ 0x1C00B1F44
 * Callers:
 *     LfsFlushLfcb @ 0x1C0006590 (LfsFlushLfcb.c)
 * Callees:
 *     LfsCurrentAvailSpace @ 0x1C00AF3FC (LfsCurrentAvailSpace.c)
 */

__int64 __fastcall LfsFindFirstIo(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        _DWORD *a7,
        unsigned int *a8)
{
  __int64 v8; // r11
  char v9; // r10
  unsigned int *v11; // r14
  _DWORD *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // edx
  int v20; // r8d
  int v21; // r9d
  __int64 v22; // r10
  bool v23; // cc
  __int64 result; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rbp
  unsigned int v28; // r8d
  int v29; // eax
  int v30; // ecx
  int v31; // r8d
  int v32; // r9d
  __int64 v33; // r10
  unsigned int v34; // r15d
  unsigned int v35; // r9d
  __int64 v36; // r8
  unsigned int v37; // ecx
  unsigned int v38; // eax
  unsigned int v39; // edx
  int v40; // r8d
  int v41; // r9d
  __int64 v42; // r10
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  int v47; // r9d
  int v48; // r10d
  __int64 v49; // rbx
  int v50; // ecx
  int v51; // edx
  int v52; // ecx
  __int64 v53; // rdx
  _QWORD *v54; // rcx

  v8 = a2;
  v9 = a3;
  v11 = a8;
  v12 = a7;
  v13 = a4;
  *(_QWORD *)a6 = *(_QWORD *)(a4 + 40) + *(unsigned int *)(a4 + 52);
  *v11 = 1;
  *v12 = 0;
  *a5 = 0LL;
  v14 = *(_QWORD *)(a4 + 72) + *(unsigned int *)(a4 + 52);
  v15 = *(_DWORD *)(a4 + 108);
  if ( (v15 & 0x20) == 0 && (*(_BYTE *)(a1 + 428) & 8) != 0 )
    v16 = *(_QWORD *)(v14 + 32);
  else
    v16 = *(_QWORD *)(a4 + 96);
  if ( v16 >= v8 && (v15 & 8) == 0 )
  {
    if ( v9 )
    {
      if ( (v15 & 0x20) != 0 )
LABEL_24:
        *v12 |= 1u;
    }
    else if ( (v15 & 0x20) == 0 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  v17 = *(_DWORD *)(a4 + 108);
  if ( (v17 & 0x20) != 0 )
  {
    *v12 |= 2u;
    goto LABEL_15;
  }
  if ( (v17 & 8) != 0 )
  {
    v37 = *(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52);
    *(_DWORD *)(a4 + 108) = v17 & 0xFFFFFFF7;
    if ( v37 < *(_DWORD *)(a1 + 192) )
    {
      *v12 |= 0xCu;
      v38 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40)
                                                  - *(_DWORD *)(a4 + 52)
                                                  + *(_DWORD *)(a4 + 64)
                                                  - 1))
          / *(_DWORD *)(a1 + 40);
      *v11 = v38;
      v39 = v38 - 1;
      if ( v38 != 1 )
      {
        v40 = *(_DWORD *)(a1 + 40);
        v41 = *(_DWORD *)(a4 + 52);
        v42 = *(_QWORD *)(v13 + 72);
        while ( (*(_DWORD *)(v41 + v39 * v40 + v42 + 16) & 1) == 0 )
        {
          if ( !--v39 )
            goto LABEL_58;
        }
        if ( *(_QWORD *)(v41 + v39 * v40 + v42 + 32) >= v8 )
          *v12 |= 1u;
      }
LABEL_58:
      *a5 = v13;
      goto LABEL_15;
    }
  }
  if ( (*(_DWORD *)(a4 + 108) & 0x42) != 0
    && (unsigned int)(*(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52)) < *(_DWORD *)(a1 + 192)
    && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *v12 |= 4u;
    v18 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *(_DWORD *)(a4 + 52) + *(_DWORD *)(a4 + 64) - 1))
        / *(_DWORD *)(a1 + 40);
    *v11 = v18;
    v19 = v18 - 1;
    if ( v18 == 1 )
      goto LABEL_15;
    v20 = *(_DWORD *)(a1 + 40);
    v21 = *(_DWORD *)(a4 + 52);
    v22 = *(_QWORD *)(v13 + 72);
    while ( (*(_DWORD *)(v21 + v19 * v20 + v22 + 16) & 1) == 0 )
    {
      if ( !--v19 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)(v21 + v19 * v20 + v22 + 32) < v8;
    goto LABEL_13;
  }
  v26 = *(_DWORD *)(a1 + 428);
  if ( (v26 & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a4 + 52) + *(_DWORD *)(a1 + 40)) < *(_DWORD *)(a4 + 48) )
    {
      *a5 = a4;
      v51 = *(_DWORD *)(a4 + 108);
      if ( (v51 & 0x80u) != 0 && *(_DWORD *)(a4 + 52) + 2 * *(_DWORD *)(a1 + 40) == *(_DWORD *)(a4 + 48) )
        *(_DWORD *)(a4 + 108) = v51 & 0xFFFFFF3F | 0x40;
    }
    goto LABEL_15;
  }
  v27 = 0LL;
  if ( (v26 & 8) == 0 )
  {
    a6 = 0LL;
    LfsCurrentAvailSpace(a1, &a8, &a6);
    if ( a6 > (__int64)a8 - *(_QWORD *)(a1 + 384) )
      ExRaiseStatus(-1073741432);
    v43 = *(_QWORD *)(v13 + 24);
    if ( *(_QWORD *)(v43 + 8) != v13 + 24 || (v44 = *(_QWORD **)(v13 + 32), *v44 != v13 + 24) )
      __fastfail(3u);
    v9 = a3;
    *v44 = v43;
    *(_QWORD *)(v43 + 8) = v44;
    *(_DWORD *)(v13 + 108) &= ~2u;
  }
  v28 = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(v13 + 48) > v28 )
  {
    *v11 = (*(_DWORD *)(v13 + 64) - *(_DWORD *)(v13 + 52)) / v28;
    if ( (*(_DWORD *)(v13 + 108) & 0xC2) != 0 )
    {
      *a5 = v13;
      v29 = *(_DWORD *)(v13 + 108);
      if ( (v29 & 0x80u) != 0 )
        *(_DWORD *)(v13 + 108) = v29 & 0xFFFFFF3F | 0x40;
    }
    if ( v9 )
      goto LABEL_15;
    v30 = *v11 - 1;
    if ( *v11 == 1 )
      goto LABEL_15;
    v31 = *(_DWORD *)(a1 + 40);
    v32 = *(_DWORD *)(v13 + 52);
    v33 = *(_QWORD *)(v13 + 72);
    while ( (*(_DWORD *)((unsigned int)(v32 + v30 * v31) + v33 + 16) & 1) == 0 )
    {
      if ( !--v30 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)((unsigned int)(v32 + v30 * v31) + v33 + 32) < v8;
LABEL_13:
    if ( !v23 )
      *v12 |= 1u;
    goto LABEL_15;
  }
  if ( *(_QWORD *)(v13 + 8) != a1 + 128 )
  {
    v34 = a6;
    do
    {
      if ( (*(_DWORD *)(v13 + 108) & 2) != 0 )
        break;
      v35 = *v11;
      if ( *v11 >= 0x40 )
        break;
      v36 = *(_QWORD *)(v13 + 8) - 8LL;
      a6 = 0x40000LL;
      if ( !(*(_QWORD *)(v36 + 40) % 0x40000LL)
        || *(_QWORD *)(v36 + 40) != *(_QWORD *)(v13 + 40) + *(unsigned int *)(v13 + 48)
        || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*(_DWORD *)(v36 + 108) & 0xA) != 0 )
      {
        if ( v27 )
        {
          v13 = v27;
          *v11 = v34;
        }
        break;
      }
      v45 = *(_DWORD *)(v36 + 48) / *(_DWORD *)(a1 + 40);
      v46 = 64 - v35;
      if ( 64 - v35 >= v45 )
        v46 = *(_DWORD *)(v36 + 48) / *(_DWORD *)(a1 + 40);
      if ( v46 < v45 )
        *a5 = v36;
      *v11 += v46;
      if ( !v9 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          if ( v46 )
          {
            v47 = *(_DWORD *)(a1 + 40);
            v48 = *(_DWORD *)(v36 + 52);
            v49 = *(_QWORD *)(v36 + 72);
            while ( 1 )
            {
              --v46;
              if ( (*(_DWORD *)(v48 + v47 * v46 + v49 + 16) & 1) != 0 )
                break;
              if ( !v46 )
                goto LABEL_79;
            }
            if ( *(_QWORD *)(v48 + v47 * v46 + v49 + 32) >= v8 )
              *v12 |= 1u;
LABEL_79:
            v9 = a3;
          }
        }
        else if ( (*(_DWORD *)(*(_DWORD *)(a1 + 40) * (v46 - 1) + *(_QWORD *)(v36 + 72) + 16LL) & 1) != 0
               && *(_QWORD *)(v36 + 96) >= v8 )
        {
          *v12 |= 1u;
        }
      }
      if ( (*v12 & 1) != 0 )
      {
        v50 = *(_DWORD *)(a1 + 40);
        if ( v50 != 4096 && ((*(_DWORD *)(v36 + 40) + v50) & 0xFFF) == 0 )
        {
          v34 = *v11;
          v27 = v36;
        }
      }
      v13 = v36;
    }
    while ( *(_QWORD *)(v36 + 8) != a1 + 128 );
  }
LABEL_15:
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v52 = *(_DWORD *)(v13 + 108);
    if ( (v52 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) >= result )
      {
        result = v13 + 24;
        *(_DWORD *)(v13 + 108) = v52 & 0xFFFFFFFD;
        v53 = *(_QWORD *)(v13 + 24);
        if ( *(_QWORD *)(v53 + 8) != v13 + 24 || (v54 = *(_QWORD **)(v13 + 32), *v54 != result) )
          __fastfail(3u);
        *v54 = v53;
        *(_QWORD *)(v53 + 8) = v54;
      }
      else
      {
        --*v11;
        *a5 = v13;
      }
    }
  }
  if ( !*a5 )
  {
    v25 = *(_QWORD *)(v13 + 8);
    result = a1 + 128;
    if ( v25 != a1 + 128 )
    {
      result = v25 - 8;
      *a5 = v25 - 8;
    }
  }
  return result;
}
