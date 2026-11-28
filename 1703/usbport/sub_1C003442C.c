/*
 * XREFs of sub_1C003442C @ 0x1C003442C
 * Callers:
 *     sub_1C001D45C @ 0x1C001D45C (sub_1C001D45C.c)
 *     sub_1C00351E4 @ 0x1C00351E4 (sub_1C00351E4.c)
 * Callees:
 *     sub_1C003487C @ 0x1C003487C (sub_1C003487C.c)
 *     sub_1C003489C @ 0x1C003489C (sub_1C003489C.c)
 */

__int64 __fastcall sub_1C003442C(__int64 a1, int a2)
{
  __int64 v2; // rax
  int v3; // r12d
  __int64 v5; // r13
  unsigned int v6; // r10d
  __int64 v7; // r11
  int v8; // eax
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  int v14; // ebp
  unsigned int v15; // ebx
  unsigned int v16; // r14d
  __int64 v17; // r15
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v21; // rdx
  int v22; // r8d
  unsigned int v23; // eax
  __int64 v24; // r10
  int v25; // ebx
  unsigned int v26; // ebp
  int v27; // eax
  int v28; // ecx
  int v29; // ebp
  unsigned int v30; // r10d
  unsigned int v31; // r14d
  int v32; // edi
  unsigned int v33; // ecx
  __int64 v34; // rdx
  int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // r10d
  int v38; // ebp
  unsigned int v39; // r12d
  __int64 v40; // rdi
  __int64 v41; // r13
  __int64 v42; // r14
  unsigned int v43; // ecx
  unsigned int v44; // r8d
  unsigned int v45; // ecx
  unsigned int v46; // r9d
  __int64 v47; // rdx
  int v48; // eax
  unsigned int v49; // edx
  int v50; // ecx
  unsigned int v52; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v53; // [rsp+68h] [rbp+10h]
  unsigned int v54; // [rsp+70h] [rbp+18h] BYREF
  __int64 v55; // [rsp+78h] [rbp+20h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 1;
  v53 = 1;
  v5 = *(_QWORD *)(v2 + 3072);
  v55 = v5;
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  sub_1C003489C(a1, &v52, &v54);
  v8 = *(_DWORD *)(v7 + 8);
  if ( (v8 & 0x10) == 0 )
  {
    if ( (v8 & 0xF) == 3 )
    {
      if ( a2 )
        goto LABEL_20;
      v9 = *(char *)(v7 + 31);
      v10 = *(_DWORD *)(v7 + 32) & 0xFFFFFF01 | (16 * (v6 - v9) - 16) & 0xF0 | 1;
      *(_DWORD *)(v7 + 32) = v10;
      if ( v6 <= 6 )
      {
        v11 = v10;
        if ( v9 != -1 )
        {
          v12 = (v10 & 0xFFFFFFF0) + 32;
LABEL_19:
          *(_DWORD *)(v7 + 32) = v10 ^ (v10 ^ v12) & 0xF0;
          goto LABEL_20;
        }
LABEL_18:
        v12 = (v11 & 0xFFFFFFF0) + 16;
        goto LABEL_19;
      }
      if ( v6 != 7 || v9 == -1 )
        goto LABEL_20;
LABEL_17:
      v11 = v10;
      goto LABEL_18;
    }
LABEL_15:
    if ( a2 )
      goto LABEL_20;
    v10 = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | 0x21;
    v13 = *(char *)(v7 + 31) + 1;
    *(_DWORD *)(v7 + 32) = v10;
    if ( v13 >= 6 )
      goto LABEL_20;
    goto LABEL_17;
  }
  if ( (v8 & 0xF) != 3 )
    goto LABEL_15;
  if ( !a2 )
    *(_DWORD *)(v7 + 32) = *(_DWORD *)(v7 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(v7 + 4)
                                                                                / 0xBCu)
                                                              + 1) & 0xF;
LABEL_20:
  v14 = *(char *)(v7 + 31);
  v15 = a2 + *(unsigned __int8 *)(v7 + 30);
  if ( v14 == -1 )
  {
    v14 = 7;
    if ( v15 )
      --v15;
    else
      v15 = 31;
  }
  v16 = 0;
  if ( (*(_BYTE *)(v7 + 32) & 0xF) != 0 )
  {
    v17 = v14;
    do
    {
      v18 = sub_1C003487C(v5 + 4 * (v14 + 8LL * v15), v52, 7000LL);
      v19 = *(_QWORD *)(v7 + 16);
      v21 = v17 + 8 * v20;
      v22 = v18 != 0 ? v3 : 0;
      v23 = *(_DWORD *)(v19 + 4 * v21 + 1024) + 1;
      v3 = 0;
      *(_DWORD *)(v19 + 4 * v21 + 1024) = v23;
      if ( v23 <= 0x10 )
        v3 = v22;
      ++v14;
      ++v17;
      if ( v14 > 7 )
      {
        v14 = 0;
        v17 = 0LL;
        v15 = ((_BYTE)v15 + 1) & 0x1F;
      }
      ++v16;
    }
    while ( v16 < (*(_DWORD *)(v7 + 32) & 0xFu) );
    v53 = v3;
  }
  if ( (*(_DWORD *)(v7 + 32) & 0xF0) != 0 )
  {
    v24 = a2 + (unsigned int)*(unsigned __int8 *)(v7 + 30);
    v25 = *(char *)(v7 + 31) + 1 + (*(_DWORD *)(v7 + 32) & 0xF);
    v26 = 0;
    do
    {
      v27 = sub_1C003487C(v5 + 4 * (v25++ + 8 * v24), v54, 7000LL);
      v28 = v27 != 0 ? v3 : 0;
      v3 = v28;
      if ( v25 > 7 )
      {
        v25 = 0;
        v24 = ((_BYTE)v24 + 1) & 0x1F;
      }
      ++v26;
    }
    while ( v26 < ((*(_DWORD *)(v7 + 32) >> 4) & 0xFu) );
    v53 = v28;
  }
  if ( (*(_DWORD *)(v7 + 8) & 0x10) != 0 )
  {
    v29 = *(char *)(v7 + 31);
    v30 = a2 + *(unsigned __int8 *)(v7 + 30);
    if ( v29 == -1 )
    {
      v29 = 7;
      if ( v30 )
        --v30;
      else
        v30 = 31;
    }
    v31 = 0;
    if ( (*(_BYTE *)(v7 + 32) & 0xF) != 0 )
    {
      v32 = 0;
      do
      {
        v33 = (unsigned __int16)*(_DWORD *)(v7 + 4);
        if ( v33 + (v33 >> 4) - v32 <= 0xBC )
          v34 = v33 + (v33 >> 4) - v32;
        else
          v34 = 188LL;
        v35 = sub_1C003487C(v5 + 4 * (v29++ + 8LL * v30), v34, 7000LL);
        v36 = v35 != 0 ? v3 : 0;
        v3 = v36;
        if ( v29 > 7 )
        {
          v29 = 0;
          v30 = ((_BYTE)v30 + 1) & 0x1F;
        }
        ++v31;
        v32 += 188;
      }
      while ( v31 < (*(_DWORD *)(v7 + 32) & 0xFu) );
      return v36;
    }
  }
  else if ( (*(_DWORD *)(v7 + 32) & 0xF0) != 0 )
  {
    v37 = a2 + *(unsigned __int8 *)(v7 + 30);
    v38 = *(char *)(v7 + 31) + 1 + (*(_DWORD *)(v7 + 32) & 0xF);
    v39 = 0;
    v40 = v38;
    do
    {
      v41 = 8LL * v37;
      v42 = v40 + v41;
      v43 = *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * (v40 + v41));
      if ( v43 < 0xBC )
      {
        v44 = 188 - v43;
        v45 = 0;
        if ( v44 )
          v45 = v44;
        v46 = (unsigned __int16)*(_DWORD *)(v7 + 4);
        if ( v45 >= v46 + (v46 >> 4) )
        {
          v47 = v46 + (v46 >> 4);
        }
        else
        {
          v47 = 0LL;
          if ( v44 )
            v47 = v44;
        }
        v48 = sub_1C003487C(v55 + 4 * (v41 + v38), v47, 7000LL);
        v53 &= -(v48 != 0);
      }
      v49 = (unsigned __int16)*(_DWORD *)(v7 + 4);
      if ( v49 + (v49 >> 4) >= 0xBC )
        v50 = 188;
      else
        v50 = v49 + (v49 >> 4);
      ++v38;
      ++v40;
      *(_DWORD *)(*(_QWORD *)(v7 + 16) + 4 * v42) += v50;
      if ( v38 > 7 )
      {
        v38 = 0;
        v40 = 0LL;
        v37 = ((_BYTE)v37 + 1) & 0x1F;
      }
      ++v39;
    }
    while ( v39 < ((*(_DWORD *)(v7 + 32) >> 4) & 0xFu) );
  }
  return v53;
}
