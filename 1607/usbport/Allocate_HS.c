/*
 * XREFs of Allocate_HS @ 0x1C0033358
 * Callers:
 *     Allocate_time_for_endpoint @ 0x1C001E7D4 (Allocate_time_for_endpoint.c)
 *     Move_ep @ 0x1C003410C (Move_ep.c)
 * Callees:
 *     Allocate_check @ 0x1C00337B4 (Allocate_check.c)
 *     Compute_HS_Overheads @ 0x1C00337D8 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Allocate_HS(__int64 a1, int a2)
{
  int v2; // r13d
  int v3; // esi
  __int64 v5; // r12
  unsigned int v6; // r10d
  unsigned int v7; // r11d
  int v8; // eax
  int v9; // edx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // eax
  int v14; // r14d
  unsigned int v15; // edi
  unsigned int v16; // r15d
  __int64 v17; // r12
  int v18; // eax
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // r11
  int v24; // edi
  unsigned int v25; // r14d
  int v26; // eax
  int v27; // ecx
  int v28; // r14d
  unsigned int v29; // r11d
  unsigned int v30; // r15d
  int v31; // esi
  unsigned int v32; // ecx
  __int64 v33; // rdx
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // r11d
  int v37; // r14d
  unsigned int v38; // r13d
  __int64 v39; // rsi
  __int64 v40; // r10
  __int64 v41; // r15
  unsigned int v42; // ecx
  unsigned int v43; // r8d
  unsigned int v44; // ecx
  unsigned int v45; // r9d
  __int64 v46; // rdx
  unsigned int v47; // edx
  int v48; // ecx
  __int64 v50; // [rsp+20h] [rbp-48h]
  unsigned int v51; // [rsp+70h] [rbp+8h]
  unsigned int v53; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v54; // [rsp+88h] [rbp+20h] BYREF

  v2 = 1;
  v3 = a2;
  v51 = 1;
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  v50 = v5;
  if ( !a2 )
    *(_BYTE *)(a1 + 31) = *(_WORD *)(a1 + 26) / 0xBCu - 1;
  Compute_HS_Overheads(a1, &v53, &v54);
  v8 = *(_DWORD *)(a1 + 8);
  if ( (v8 & 0x10) == 0 )
  {
    if ( (v8 & 0xF) == 3 )
    {
      if ( v3 )
        goto LABEL_20;
      v9 = *(char *)(a1 + 31);
      v10 = *(_DWORD *)(a1 + 32) & 0xFFFFFF01 | (16 * (v6 - v9) - 16) & 0xF0 | 1;
      *(_DWORD *)(a1 + 32) = v10;
      if ( v6 <= 6 )
      {
        v11 = v10;
        if ( v9 != -1 )
        {
          v12 = (v10 & 0xFFFFFFF0) + 32;
LABEL_19:
          *(_DWORD *)(a1 + 32) = v10 ^ (v10 ^ v12) & 0xF0;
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
    if ( v3 )
      goto LABEL_20;
    v10 = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | 0x21;
    v13 = *(char *)(a1 + 31) + 1;
    *(_DWORD *)(a1 + 32) = v10;
    if ( v13 >= 6 )
      goto LABEL_20;
    goto LABEL_17;
  }
  if ( (v8 & 0xF) != 3 )
    goto LABEL_15;
  if ( !v3 )
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFFFFF00 | ((unsigned __int8)((unsigned __int16)*(_DWORD *)(a1 + 4)
                                                                                / 0xBCu)
                                                              + 1) & 0xF;
LABEL_20:
  v14 = *(char *)(a1 + 31);
  v15 = v3 + *(unsigned __int8 *)(a1 + 30);
  if ( v14 == -1 )
  {
    v14 = 7;
    if ( v15 )
      --v15;
    else
      v15 = 31;
  }
  v16 = v7;
  if ( (*(_BYTE *)(a1 + 32) & 0xF) != 0 )
  {
    v17 = v14;
    do
    {
      v18 = Allocate_check(v50 + 4 * (v14 + 8LL * v15), v53, 7000LL);
      v20 = v17 + 8 * v19;
      v2 = v18 != 0 ? v2 : 0;
      v21 = *(_QWORD *)(a1 + 16);
      v22 = *(_DWORD *)(v21 + 4 * v20 + 1024) + 1;
      *(_DWORD *)(v21 + 4 * v20 + 1024) = v22;
      if ( v22 > 0x10 )
        v2 = 0;
      ++v14;
      ++v17;
      if ( v14 > 7 )
      {
        v14 = 0;
        v15 = ((_BYTE)v15 + 1) & 0x1F;
        v17 = 0LL;
      }
      ++v16;
    }
    while ( v16 < (*(_DWORD *)(a1 + 32) & 0xFu) );
    v3 = a2;
    v5 = v50;
    v51 = v2;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0xF0) != 0 )
  {
    v23 = v3 + (unsigned int)*(unsigned __int8 *)(a1 + 30);
    v24 = *(char *)(a1 + 31) + 1 + (*(_DWORD *)(a1 + 32) & 0xF);
    v25 = 0;
    do
    {
      v26 = Allocate_check(v5 + 4 * (v24++ + 8 * v23), v54, 7000LL);
      v27 = v26 != 0 ? v2 : 0;
      v2 = v27;
      if ( v24 > 7 )
      {
        v24 = 0;
        v23 = ((_BYTE)v23 + 1) & 0x1F;
      }
      ++v25;
    }
    while ( v25 < ((*(_DWORD *)(a1 + 32) >> 4) & 0xFu) );
    v51 = v27;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    v28 = *(char *)(a1 + 31);
    v29 = v3 + *(unsigned __int8 *)(a1 + 30);
    if ( v28 == -1 )
    {
      v28 = 7;
      if ( v29 )
        --v29;
      else
        v29 = 31;
    }
    v30 = 0;
    if ( (*(_BYTE *)(a1 + 32) & 0xF) != 0 )
    {
      v31 = 0;
      do
      {
        v32 = (unsigned __int16)*(_DWORD *)(a1 + 4);
        if ( v32 + (v32 >> 4) - v31 <= 0xBC )
          v33 = v32 + (v32 >> 4) - v31;
        else
          v33 = 188LL;
        v34 = Allocate_check(v50 + 4 * (v28++ + 8LL * v29), v33, 7000LL);
        v35 = v34 != 0 ? v2 : 0;
        v2 = v35;
        if ( v28 > 7 )
        {
          v28 = 0;
          v29 = ((_BYTE)v29 + 1) & 0x1F;
        }
        ++v30;
        v31 += 188;
      }
      while ( v30 < (*(_DWORD *)(a1 + 32) & 0xFu) );
      return v35;
    }
  }
  else if ( (*(_DWORD *)(a1 + 32) & 0xF0) != 0 )
  {
    v36 = v3 + *(unsigned __int8 *)(a1 + 30);
    v37 = *(char *)(a1 + 31) + 1 + (*(_DWORD *)(a1 + 32) & 0xF);
    v38 = 0;
    v39 = v37;
    do
    {
      v40 = 8LL * v36;
      v41 = v40 + v39;
      v42 = *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * (v40 + v39));
      if ( v42 < 0xBC )
      {
        v43 = 188 - v42;
        v44 = 0;
        if ( v43 )
          v44 = v43;
        v45 = (unsigned __int16)*(_DWORD *)(a1 + 4);
        if ( v44 >= v45 + (v45 >> 4) )
        {
          v46 = v45 + (v45 >> 4);
        }
        else
        {
          v46 = 0LL;
          if ( v43 )
            v46 = v43;
        }
        v51 &= -((unsigned int)Allocate_check(v50 + 4 * (v40 + v37), v46, 7000LL) != 0);
      }
      v47 = (unsigned __int16)*(_DWORD *)(a1 + 4);
      if ( v47 + (v47 >> 4) >= 0xBC )
        v48 = 188;
      else
        v48 = v47 + (v47 >> 4);
      ++v37;
      ++v39;
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v41) += v48;
      if ( v37 > 7 )
      {
        v37 = 0;
        v39 = 0LL;
        v36 = ((_BYTE)v36 + 1) & 0x1F;
      }
      ++v38;
    }
    while ( v38 < ((*(_DWORD *)(a1 + 32) >> 4) & 0xFu) );
  }
  return v51;
}
