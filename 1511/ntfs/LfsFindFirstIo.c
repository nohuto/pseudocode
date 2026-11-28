/*
 * XREFs of LfsFindFirstIo @ 0x1C00FC830
 * Callers:
 *     LfsFlushLfcb @ 0x1C001899C (LfsFlushLfcb.c)
 * Callees:
 *     LfsCurrentAvailSpace @ 0x1C00A3340 (LfsCurrentAvailSpace.c)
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
  __int64 v8; // r10
  char v9; // si
  unsigned int *v11; // r14
  _DWORD *v12; // rdi
  __int64 v13; // r11
  __int64 v14; // r8
  int v15; // edx
  __int64 v16; // rax
  int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // r8d
  __int64 v20; // rsi
  __int64 v21; // rcx
  bool v22; // cc
  __int64 result; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rbp
  unsigned int v27; // r8d
  int v28; // eax
  int v29; // ecx
  __int64 v30; // rsi
  __int64 v31; // rdx
  unsigned int v32; // r15d
  unsigned int v33; // r9d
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
  __int64 v45; // rsi
  __int64 v46; // rcx
  int v47; // ecx
  int v48; // edx
  int v49; // ecx
  __int64 v50; // rdx
  _QWORD *v51; // rcx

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
      if ( (v15 & 0x20) == 0 )
        goto LABEL_4;
      goto LABEL_23;
    }
    if ( (v15 & 0x20) == 0 && (*(_DWORD *)(v14 + 16) & 1) != 0 )
LABEL_23:
      *v12 |= 1u;
  }
LABEL_4:
  v17 = *(_DWORD *)(a4 + 108);
  if ( (v17 & 0x20) != 0 )
  {
    *v12 |= 2u;
    goto LABEL_15;
  }
  if ( (v17 & 8) != 0 )
  {
    v35 = *(_DWORD *)(a4 + 64) - *(_DWORD *)(a4 + 52);
    *(_DWORD *)(a4 + 108) = v17 & 0xFFFFFFF7;
    if ( v35 < *(_DWORD *)(a1 + 192) )
    {
      *v12 |= 0xCu;
      v36 = (-*(_DWORD *)(a1 + 40) & (unsigned int)(*(_DWORD *)(a1 + 40)
                                                  - *(_DWORD *)(a4 + 52)
                                                  + *(_DWORD *)(a4 + 64)
                                                  - 1))
          / *(_DWORD *)(a1 + 40);
      *v11 = v36;
      v37 = v36 - 1;
      if ( v36 != 1 )
      {
        v38 = *(_QWORD *)(a4 + 72);
        v39 = *(_DWORD *)(a4 + 52) + v37 * *(_DWORD *)(a1 + 40);
        while ( (*(_DWORD *)(v39 + v38 + 16) & 1) == 0 )
        {
          v39 = (unsigned int)(v39 - *(_DWORD *)(a1 + 40));
          if ( !--v37 )
            goto LABEL_58;
        }
        if ( *(_QWORD *)(v39 + v38 + 32) >= v8 )
          *v12 |= 1u;
      }
LABEL_58:
      *a5 = a4;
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
    v20 = *(_QWORD *)(a4 + 72);
    v21 = *(_DWORD *)(a4 + 52) + v19 * *(_DWORD *)(a1 + 40);
    while ( (*(_DWORD *)(v21 + v20 + 16) & 1) == 0 )
    {
      v21 = (unsigned int)(v21 - *(_DWORD *)(a1 + 40));
      if ( !--v19 )
        goto LABEL_15;
    }
    v22 = *(_QWORD *)(v21 + v20 + 32) < v8;
    goto LABEL_13;
  }
  v25 = *(_DWORD *)(a1 + 428);
  if ( (v25 & 2) == 0 )
  {
    if ( (unsigned int)(*(_DWORD *)(a4 + 52) + *(_DWORD *)(a1 + 40)) < *(_DWORD *)(a4 + 48) )
    {
      *a5 = a4;
      v48 = *(_DWORD *)(a4 + 108);
      if ( (v48 & 0x80u) != 0 && *(_DWORD *)(a4 + 52) + 2 * *(_DWORD *)(a1 + 40) == *(_DWORD *)(a4 + 48) )
        *(_DWORD *)(a4 + 108) = v48 & 0xFFFFFF3F | 0x40;
    }
    goto LABEL_15;
  }
  v26 = 0LL;
  if ( (v25 & 8) == 0 )
  {
    a6 = 0LL;
    LfsCurrentAvailSpace(a1, &a8, &a6);
    if ( a6 > (__int64)a8 - *(_QWORD *)(a1 + 384) )
      ExRaiseStatus(-1073741432);
    v40 = *(_QWORD *)(v13 + 24);
    v41 = *(_QWORD **)(v13 + 32);
    if ( *(_QWORD *)(v40 + 8) != v13 + 24 || *v41 != v13 + 24 )
      __fastfail(3u);
    *v41 = v40;
    *(_QWORD *)(v40 + 8) = v41;
    *(_DWORD *)(v13 + 108) &= ~2u;
    v8 = a2;
  }
  v27 = *(_DWORD *)(a1 + 40);
  if ( *(_DWORD *)(v13 + 48) > v27 )
  {
    *v11 = (*(_DWORD *)(v13 + 64) - *(_DWORD *)(v13 + 52)) / v27;
    if ( (*(_DWORD *)(v13 + 108) & 0xC2) != 0 )
    {
      *a5 = v13;
      v28 = *(_DWORD *)(v13 + 108);
      if ( (v28 & 0x80u) != 0 )
        *(_DWORD *)(v13 + 108) = v28 & 0xFFFFFF3F | 0x40;
    }
    v29 = *v11 - 1;
    if ( v9 || *v11 == 1 )
      goto LABEL_15;
    v30 = *(_QWORD *)(v13 + 72);
    v31 = (unsigned int)(*(_DWORD *)(v13 + 52) + v29 * *(_DWORD *)(a1 + 40));
    while ( (*(_DWORD *)(v31 + v30 + 16) & 1) == 0 )
    {
      v31 = (unsigned int)(v31 - *(_DWORD *)(a1 + 40));
      if ( !--v29 )
        goto LABEL_15;
    }
    v22 = *(_QWORD *)(v31 + v30 + 32) < v8;
LABEL_13:
    if ( !v22 )
      *v12 |= 1u;
    goto LABEL_15;
  }
  if ( *(_QWORD *)(v13 + 8) != a1 + 128 )
  {
    v32 = a2;
    do
    {
      if ( (*(_DWORD *)(v13 + 108) & 2) != 0 )
        break;
      v33 = *v11;
      if ( *v11 >= 0x40 )
        break;
      v34 = *(_QWORD *)(v13 + 8) - 8LL;
      a6 = 0x40000LL;
      if ( !(*(_QWORD *)(v34 + 40) % 0x40000LL)
        || *(_QWORD *)(v34 + 40) != *(_QWORD *)(v13 + 40) + *(unsigned int *)(v13 + 48)
        || (*(_DWORD *)(a1 + 428) & 8) != 0 && (*(_DWORD *)(v34 + 108) & 0xA) != 0 )
      {
        if ( v26 )
        {
          v13 = v26;
          *v11 = v32;
        }
        break;
      }
      v42 = *(_DWORD *)(v34 + 48) / *(_DWORD *)(a1 + 40);
      v43 = v42;
      if ( 64 - v33 < v42 )
        v43 = 64 - v33;
      if ( v43 < v42 )
        *a5 = v34;
      *v11 += v43;
      if ( !v9 )
      {
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          if ( v43 )
          {
            v44 = *(_DWORD *)(a1 + 40);
            v45 = *(_QWORD *)(v34 + 72);
            v46 = *(_DWORD *)(v34 + 52) + v44 * (v43 - 1);
            while ( (*(_DWORD *)(v46 + v45 + 16) & 1) == 0 )
            {
              v46 = (unsigned int)(v46 - v44);
              if ( !--v43 )
                goto LABEL_79;
            }
            if ( *(_QWORD *)(v46 + v45 + 32) >= v8 )
              *v12 |= 1u;
LABEL_79:
            v9 = a3;
          }
        }
        else if ( (*(_DWORD *)(*(_DWORD *)(a1 + 40) * (v43 - 1) + *(_QWORD *)(v34 + 72) + 16LL) & 1) != 0
               && *(_QWORD *)(v34 + 96) >= v8 )
        {
          *v12 |= 1u;
        }
      }
      if ( (*v12 & 1) != 0 )
      {
        v47 = *(_DWORD *)(a1 + 40);
        if ( v47 != 4096 && ((*(_DWORD *)(v34 + 40) + v47) & 0xFFF) == 0 )
        {
          v32 = *v11;
          v26 = v34;
        }
      }
      v13 = v34;
    }
    while ( *(_QWORD *)(v34 + 8) != a1 + 128 );
  }
LABEL_15:
  result = *(unsigned int *)(a1 + 428);
  if ( (result & 8) == 0 )
  {
    v49 = *(_DWORD *)(v13 + 108);
    if ( (v49 & 2) != 0 )
    {
      result = *(_QWORD *)(a1 + 384);
      if ( *(_QWORD *)(a1 + 400) >= result )
      {
        result = v13 + 24;
        *(_DWORD *)(v13 + 108) = v49 & 0xFFFFFFFD;
        v50 = *(_QWORD *)(v13 + 24);
        v51 = *(_QWORD **)(v13 + 32);
        if ( *(_QWORD *)(v50 + 8) != v13 + 24 || *v51 != result )
          __fastfail(3u);
        *v51 = v50;
        *(_QWORD *)(v50 + 8) = v51;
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
    v24 = *(_QWORD *)(v13 + 8);
    result = a1 + 128;
    if ( v24 != a1 + 128 )
    {
      result = v24 - 8;
      *a5 = v24 - 8;
    }
  }
  return result;
}
