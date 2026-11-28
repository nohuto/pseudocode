/*
 * XREFs of Allocate_HS @ 0x1C0032408
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001D000 (Allocate_time_for_endpoint.c)
 *     Move_ep @ 0x1C00331CC (Move_ep.c)
 * Callees:
 *     Allocate_check @ 0x1C0032874 (Allocate_check.c)
 *     Compute_HS_Overheads @ 0x1C0032898 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  int v2; // r13d
  int v3; // ebp
  __int64 v5; // r12
  unsigned int v6; // r10d
  unsigned int v7; // r11d
  int v8; // eax
  int v9; // r8d
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // r14d
  unsigned int v16; // edi
  unsigned int v17; // r15d
  __int64 v18; // r8
  __int64 v19; // r12
  int v20; // eax
  __int64 v21; // r11
  __int64 v22; // rdx
  __int64 v23; // rcx
  unsigned int v24; // eax
  int v25; // edx
  int v26; // edi
  __int64 v27; // r11
  unsigned int v28; // r14d
  int v29; // eax
  int v30; // ecx
  int v31; // r14d
  unsigned int v32; // r11d
  unsigned int v33; // r15d
  int v34; // ebp
  unsigned int v35; // ecx
  __int64 v36; // rdx
  int v37; // eax
  unsigned int v38; // ecx
  int v39; // edx
  int v40; // r14d
  unsigned int v41; // r11d
  unsigned int v42; // r13d
  __int64 v43; // rbp
  __int64 v44; // r10
  __int64 v45; // r15
  unsigned int v46; // ecx
  unsigned int v47; // r8d
  unsigned int v48; // ecx
  unsigned int v49; // r9d
  __int64 v50; // rdx
  unsigned int v51; // edx
  int v52; // ecx
  __int64 v54; // [rsp+20h] [rbp-48h]
  unsigned int v55; // [rsp+70h] [rbp+8h]
  unsigned int v57; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v58; // [rsp+88h] [rbp+20h] BYREF

  v2 = 1;
  v3 = a2;
  v55 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  v54 = v5;
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  Compute_HS_Overheads(a1, &v57, &v58);
  v8 = *(_DWORD *)(a1 + 8);
  if ( (v8 & 0x10) == 0 )
  {
    if ( (v8 & 0xF) != 3 )
    {
LABEL_17:
      if ( v3 )
        goto LABEL_21;
      v10 = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | 0x21;
      v14 = *(char *)(a1 + 31) + 1;
      *(_DWORD *)(a1 + 32) = v10;
      if ( v14 >= 6 )
        goto LABEL_21;
      v13 = ((unsigned __int8)v10 ^ (unsigned __int8)((v10 & 0xF0) + 16)) & 0xF0;
LABEL_20:
      *(_DWORD *)(a1 + 32) = v10 ^ v13;
      goto LABEL_21;
    }
    if ( v3 )
      goto LABEL_21;
    v9 = *(char *)(a1 + 31);
    v10 = *(_DWORD *)(a1 + 32) & 0xFFFFFF01 | (16 * (v6 - v9) - 16) & 0xF0 | 1;
    *(_DWORD *)(a1 + 32) = v10;
    if ( v6 > 6 )
    {
      if ( v6 != 7 || v9 == -1 )
        goto LABEL_21;
      v11 = v10;
    }
    else
    {
      v11 = v10;
      if ( v9 != -1 )
      {
        v12 = (v10 & 0xFFFFFFF0) + 32;
        goto LABEL_12;
      }
    }
    v12 = (v11 & 0xFFFFFFF0) + 16;
LABEL_12:
    v13 = (v10 ^ v12) & 0xF0;
    goto LABEL_20;
  }
  if ( (v8 & 0xF) != 3 )
    goto LABEL_17;
  if ( !v3 )
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(a1 + 4)
                                                                                / 0xBCu)
                                                              + 1) & 0xF;
LABEL_21:
  v15 = *(char *)(a1 + 31);
  v16 = v3 + *(unsigned __int8 *)(a1 + 30);
  if ( v15 == -1 )
  {
    v15 = 7;
    if ( v16 )
      --v16;
    else
      v16 = 31;
  }
  v17 = v7;
  v18 = 7000LL;
  if ( (*(_BYTE *)(a1 + 32) & 0xF) != 0 )
  {
    v19 = v15;
    do
    {
      v20 = Allocate_check(v54 + 4 * (v15 + 8LL * v16), v57, v18);
      v22 = v19 + 8 * v21;
      v2 = v20 != 0 ? v2 : 0;
      v23 = *(_QWORD *)(a1 + 16);
      v24 = *(_DWORD *)(v23 + 4 * v22 + 1024) + 1;
      *(_DWORD *)(v23 + 4 * v22 + 1024) = v24;
      if ( v24 > 0x10 )
        v2 = 0;
      ++v15;
      ++v19;
      if ( v15 > 7 )
      {
        v15 = 0;
        v16 = ((_BYTE)v16 + 1) & 0x1F;
        v19 = 0LL;
      }
      ++v17;
    }
    while ( v17 < (*(_DWORD *)(a1 + 32) & 0xFu) );
    v3 = a2;
    v5 = v54;
    v55 = v2;
  }
  v25 = *(_DWORD *)(a1 + 32);
  if ( (unsigned __int8)v25 >> 4 )
  {
    v26 = (v25 & 0xF) + *(char *)(a1 + 31) + 1;
    v27 = v3 + (unsigned int)*(unsigned __int8 *)(a1 + 30);
    v28 = 0;
    do
    {
      v29 = Allocate_check(v5 + 4 * (v26++ + 8 * v27), v58, v18);
      v30 = v29 != 0 ? v2 : 0;
      v2 = v30;
      if ( v26 > 7 )
      {
        v26 = 0;
        v27 = ((_BYTE)v27 + 1) & 0x1F;
      }
      ++v28;
    }
    while ( v28 < ((*(_DWORD *)(a1 + 32) >> 4) & 0xFu) );
    v55 = v30;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    v31 = *(char *)(a1 + 31);
    v32 = v3 + *(unsigned __int8 *)(a1 + 30);
    if ( v31 == -1 )
    {
      v31 = 7;
      if ( v32 )
        --v32;
      else
        v32 = 31;
    }
    v33 = 0;
    if ( (*(_BYTE *)(a1 + 32) & 0xF) != 0 )
    {
      v34 = 0;
      do
      {
        v35 = (unsigned __int16)*(_DWORD *)(a1 + 4);
        if ( v35 + (v35 >> 4) - v34 <= 0xBC )
          v36 = v35 + (v35 >> 4) - v34;
        else
          v36 = 188LL;
        v37 = Allocate_check(v54 + 4 * (v31++ + 8LL * v32), v36, v18);
        v38 = v37 != 0 ? v2 : 0;
        v2 = v38;
        if ( v31 > 7 )
        {
          v31 = 0;
          v32 = ((_BYTE)v32 + 1) & 0x1F;
        }
        ++v33;
        v34 += 188;
      }
      while ( v33 < (*(_DWORD *)(a1 + 32) & 0xFu) );
      return v38;
    }
  }
  else
  {
    v39 = *(_DWORD *)(a1 + 32);
    if ( (unsigned __int8)v39 >> 4 )
    {
      v40 = (v39 & 0xF) + *(char *)(a1 + 31) + 1;
      v41 = v3 + *(unsigned __int8 *)(a1 + 30);
      v42 = 0;
      v43 = v40;
      do
      {
        v44 = 8LL * v41;
        v45 = v44 + v43;
        v46 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * (v44 + v43));
        if ( v46 < 0xBC )
        {
          v47 = 188 - v46;
          v48 = 0;
          if ( v47 )
            v48 = v47;
          v49 = (unsigned __int16)*(_DWORD *)(a1 + 4);
          if ( v48 >= v49 + (v49 >> 4) )
          {
            v50 = v49 + (v49 >> 4);
          }
          else
          {
            v50 = 0LL;
            if ( v47 )
              v50 = v47;
          }
          v55 &= -((unsigned int)Allocate_check(v54 + 4 * (v44 + v40), v50, 7000LL) != 0);
        }
        v51 = (unsigned __int16)*(_DWORD *)(a1 + 4);
        if ( v51 + (v51 >> 4) >= 0xBC )
          v52 = 188;
        else
          v52 = v51 + (v51 >> 4);
        ++v40;
        ++v43;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v45) += v52;
        if ( v40 > 7 )
        {
          v40 = 0;
          v43 = 0LL;
          v41 = ((_BYTE)v41 + 1) & 0x1F;
        }
        ++v42;
      }
      while ( v42 < ((*(_DWORD *)(a1 + 32) >> 4) & 0xFu) );
    }
  }
  return v55;
}
