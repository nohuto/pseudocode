/*
 * XREFs of LfsFindFirstIo @ 0x1C00FAFAC
 * Callers:
 *     LfsFlushLfcb @ 0x1C0017DDC (LfsFlushLfcb.c)
 * Callees:
 *     LfsCurrentAvailSpace @ 0x1C00FBC0C (LfsCurrentAvailSpace.c)
 */

__int64 __fastcall LfsFindFirstIo(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 *a5,
        _QWORD *a6,
        _DWORD *a7,
        unsigned int *a8)
{
  __int64 v8; // r11
  unsigned int *v9; // r14
  __int64 v10; // r10
  _DWORD *v11; // rdi
  char v12; // r9
  __int64 *v13; // rbp
  __int64 v15; // r8
  int v16; // edx
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // r8d
  __int64 v21; // rsi
  __int64 v22; // rcx
  bool v23; // cc
  __int64 result; // rax
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // r15
  unsigned int v28; // r8d
  int v29; // eax
  int v30; // ecx
  __int64 v31; // rsi
  __int64 v32; // rdx
  unsigned int v33; // r12d
  __int64 v34; // r8
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // r8d
  __int64 v38; // rsi
  __int64 v39; // rcx
  __int64 v40; // rdx
  _QWORD *v41; // rcx
  unsigned int v42; // eax
  unsigned int v43; // edx
  int v44; // r11d
  int v45; // ecx
  __int64 v46; // r9
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  __int64 v50; // rdx
  _QWORD *v51; // rcx

  v8 = a4;
  v9 = a8;
  v10 = a2;
  v11 = a7;
  v12 = a3;
  v13 = a5;
  *a6 = *(_QWORD *)(v8 + 40) + *(unsigned int *)(v8 + 52);
  *v9 = 1;
  *v11 = 0;
  *a5 = 0LL;
  v15 = *(_QWORD *)(v8 + 72) + *(unsigned int *)(v8 + 52);
  v16 = *(_DWORD *)(v8 + 108);
  if ( (v16 & 0x20) == 0 && (*(_BYTE *)(a1 + 428) & 8) != 0 )
    v17 = *(_QWORD *)(v15 + 32);
  else
    v17 = *(_QWORD *)(v8 + 96);
  if ( v17 >= v10 && (v16 & 8) == 0 )
  {
    if ( v12 )
    {
      if ( (v16 & 0x20) != 0 )
LABEL_24:
        *v11 |= 1u;
    }
    else if ( (v16 & 0x20) == 0 && (*(_DWORD *)(v15 + 16) & 1) != 0 )
    {
      goto LABEL_24;
    }
  }
  v18 = *(_DWORD *)(v8 + 108);
  if ( (v18 & 0x20) != 0 )
  {
    *v11 |= 2u;
    goto LABEL_15;
  }
  if ( (v18 & 8) != 0 )
  {
    v35 = *(_DWORD *)(v8 + 64) - *(_DWORD *)(v8 + 52);
    *(_DWORD *)(v8 + 108) = v18 & 0xFFFFFFF7;
    if ( v35 < *(_DWORD *)(a1 + 192) )
    {
      *v11 |= 0xCu;
      v36 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40)
                                                  - *(_DWORD *)(v8 + 52)
                                                  + *(_DWORD *)(v8 + 64)
                                                  - 1))
          / *(_DWORD *)(a1 + 40);
      *v9 = v36;
      v37 = v36 - 1;
      if ( v36 != 1 )
      {
        v38 = *(_QWORD *)(v8 + 72);
        v39 = *(_DWORD *)(v8 + 52) + v37 * *(_DWORD *)(a1 + 40);
        while ( (*(_DWORD *)(v39 + v38 + 16) & 1) == 0 )
        {
          v39 = (unsigned int)(v39 - *(_DWORD *)(a1 + 40));
          if ( !--v37 )
            goto LABEL_58;
        }
        if ( *(_QWORD *)(v39 + v38 + 32) >= v10 )
          *v11 |= 1u;
      }
LABEL_58:
      *a5 = v8;
      goto LABEL_15;
    }
  }
  if ( (*(_DWORD *)(v8 + 108) & 0x42) != 0
    && (unsigned int)(*(_DWORD *)(v8 + 64) - *(_DWORD *)(v8 + 52)) < *(_DWORD *)(a1 + 192)
    && (*(_DWORD *)(a1 + 428) & 8) != 0 )
  {
    *v11 |= 4u;
    v19 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40) - *(_DWORD *)(v8 + 52) + *(_DWORD *)(v8 + 64) - 1))
        / *(_DWORD *)(a1 + 40);
    *v9 = v19;
    v20 = v19 - 1;
    if ( v19 == 1 )
      goto LABEL_15;
    v21 = *(_QWORD *)(v8 + 72);
    v22 = *(_DWORD *)(v8 + 52) + v20 * *(_DWORD *)(a1 + 40);
    while ( (*(_DWORD *)(v22 + v21 + 16) & 1) == 0 )
    {
      v22 = (unsigned int)(v22 - *(_DWORD *)(a1 + 40));
      if ( !--v20 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)(v22 + v21 + 32) < v10;
    goto LABEL_13;
  }
  v26 = *(_DWORD *)(a1 + 428);
  if ( (v26 & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(v8 + 52) + *(_DWORD *)(a1 + 40)) < *(_DWORD *)(v8 + 48) )
    {
      *a5 = v8;
      v48 = *(_DWORD *)(v8 + 108);
      if ( (v48 & 0x80u) != 0 && *(_DWORD *)(v8 + 52) + 2 * *(_DWORD *)(a1 + 40) == *(_DWORD *)(v8 + 48) )
        *(_DWORD *)(v8 + 108) = v48 & 0xFFFFFF3F | 0x40;
    }
    goto LABEL_15;
  }
  v27 = 0LL;
  if ( (v26 & 8) == 0 )
  {
    a6 = 0LL;
    LfsCurrentAvailSpace(a1, &a8, &a6);
    if ( (__int64)a6 > (__int64)((char *)a8 - *(_QWORD *)(a1 + 384)) )
      ExRaiseStatus(-1073741432);
    v40 = *(_QWORD *)(v8 + 24);
    v41 = *(_QWORD **)(v8 + 32);
    if ( *(_QWORD *)(v40 + 8) != v8 + 24 || *v41 != v8 + 24 )
      __fastfail(3u);
    v12 = a3;
    *v41 = v40;
    *(_QWORD *)(v40 + 8) = v41;
    *(_DWORD *)(v8 + 108) &= ~2u;
    v10 = a2;
  }
  v28 = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(v8 + 48) > v28 )
  {
    *v9 = (*(_DWORD *)(v8 + 64) - *(_DWORD *)(v8 + 52)) / v28;
    if ( (*(_DWORD *)(v8 + 108) & 0xC2) != 0 )
    {
      *a5 = v8;
      v29 = *(_DWORD *)(v8 + 108);
      if ( (v29 & 0x80u) != 0 )
        *(_DWORD *)(v8 + 108) = v29 & 0xFFFFFF3F | 0x40;
    }
    v30 = *v9 - 1;
    if ( v12 || *v9 == 1 )
      goto LABEL_15;
    v31 = *(_QWORD *)(v8 + 72);
    v32 = (unsigned int)(*(_DWORD *)(v8 + 52) + v30 * *(_DWORD *)(a1 + 40));
    while ( (*(_DWORD *)(v32 + v31 + 16) & 1) == 0 )
    {
      v32 = (unsigned int)(v32 - *(_DWORD *)(a1 + 40));
      if ( !--v30 )
        goto LABEL_15;
    }
    v23 = *(_QWORD *)(v32 + v31 + 32) < v10;
LABEL_13:
    if ( !v23 )
      *v11 |= 1u;
    goto LABEL_15;
  }
  if ( *(_QWORD *)(v8 + 8) != a1 + 128 )
  {
    v33 = (unsigned int)a5;
    while ( (*(_DWORD *)(v8 + 108) & 2) == 0 && *v9 < 0x40 )
    {
      v34 = *(_QWORD *)(v8 + 8) - 8LL;
      if ( !(*(_QWORD *)(v34 + 40) % 0x40000LL)
        || *(_QWORD *)(v34 + 40) != *(_QWORD *)(v8 + 40) + *(unsigned int *)(v8 + 48)
        || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*(_DWORD *)(v34 + 108) & 0xA) != 0 )
      {
        if ( v27 )
        {
          v8 = v27;
          *v9 = v33;
        }
        break;
      }
      v42 = *(_DWORD *)(v34 + 48) / *(_DWORD *)(a1 + 40);
      v43 = v42;
      if ( 64 - *v9 < v42 )
        v43 = 64 - *v9;
      if ( v43 < v42 )
        *v13 = v34;
      *v9 += v43;
      if ( !v12 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          if ( v43 )
          {
            v44 = *(_DWORD *)(a1 + 40);
            v45 = v43 * v44;
            while ( 1 )
            {
              v46 = *(_QWORD *)(v34 + 72) + (unsigned int)(*(_DWORD *)(v34 + 52) + v45 - v44);
              if ( (*(_DWORD *)(v46 + 16) & 1) != 0 )
                break;
              v45 -= v44;
              if ( !--v43 )
                goto LABEL_79;
            }
            if ( *(_QWORD *)(v46 + 32) >= v10 )
              *v11 |= 1u;
LABEL_79:
            v13 = a5;
            v12 = a3;
          }
        }
        else if ( (*(_DWORD *)(*(_DWORD *)(a1 + 40) * (v43 - 1) + *(_QWORD *)(v34 + 72) + 16LL) & 1) != 0
               && *(_QWORD *)(v34 + 96) >= v10 )
        {
          *v11 |= 1u;
        }
      }
      if ( (*v11 & 1) != 0 )
      {
        v47 = *(_DWORD *)(a1 + 40);
        if ( v47 != 4096 && ((*(_DWORD *)(v34 + 40) + v47) & 0xFFF) == 0 )
        {
          v33 = *v9;
          v27 = v34;
        }
      }
      v8 = v34;
      if ( *(_QWORD *)(v34 + 8) == a1 + 128 )
        break;
    }
  }
LABEL_15:
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v49 = *(_DWORD *)(v8 + 108);
    if ( (v49 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) >= result )
      {
        result = v8 + 24;
        *(_DWORD *)(v8 + 108) = v49 & 0xFFFFFFFD;
        v50 = *(_QWORD *)(v8 + 24);
        v51 = *(_QWORD **)(v8 + 32);
        if ( *(_QWORD *)(v50 + 8) != v8 + 24 || *v51 != result )
          __fastfail(3u);
        *v51 = v50;
        *(_QWORD *)(v50 + 8) = v51;
      }
      else
      {
        --*v9;
        *v13 = v8;
      }
    }
  }
  if ( !*v13 )
  {
    v25 = *(_QWORD *)(v8 + 8);
    result = a1 + 128;
    if ( v25 != a1 + 128 )
    {
      result = v25 - 8;
      *v13 = v25 - 8;
    }
  }
  return result;
}
