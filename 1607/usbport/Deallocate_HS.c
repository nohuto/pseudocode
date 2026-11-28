/*
 * XREFs of Deallocate_HS @ 0x1C0033880
 * Callers:
 *     Deallocate_endpoint_budget @ 0x1C0033AE8 (Deallocate_endpoint_budget.c)
 *     Move_ep @ 0x1C003410C (Move_ep.c)
 * Callees:
 *     Compute_HS_Overheads @ 0x1C00337D8 (Compute_HS_Overheads.c)
 */

__int64 __fastcall Deallocate_HS(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // r10
  int v3; // r11d
  int v4; // ecx
  unsigned int v5; // r8d
  unsigned int v6; // r9d
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  unsigned int v11; // r9d
  __int64 v12; // rdx
  int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // edi
  __int64 result; // rax
  __int64 v20; // r11
  int v21; // ebx
  unsigned int v22; // ecx
  int v23; // r8d
  __int64 v24; // rcx
  int v25; // ecx
  unsigned int v26; // edi
  __int64 v27; // r8
  __int64 v28; // r11
  unsigned int v29; // edx
  int v30; // ecx
  __int64 v31; // rbx
  unsigned int v32; // eax
  unsigned int v33; // ecx
  unsigned int v34; // edx
  int v35; // [rsp+30h] [rbp+8h] BYREF
  int v36; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  Compute_HS_Overheads(a1, &v36, &v35);
  v4 = *(char *)(v2 + 31);
  v5 = v3 + *(unsigned __int8 *)(v2 + 30);
  if ( v4 == -1 )
  {
    v4 = 7;
    if ( v5 )
      --v5;
    else
      v5 = 31;
  }
  v6 = 0;
  if ( (*(_BYTE *)(v2 + 32) & 0xF) != 0 )
  {
    v7 = v36;
    v8 = v4;
    do
    {
      *(_DWORD *)(v1 + 4 * (v8 + 8LL * v5)) -= v7;
      v9 = v8 + 8LL * v5;
      ++v8;
      --*(_DWORD *)(*(_QWORD *)(v2 + 16) + 4 * v9 + 1024);
      if ( v8 > 7 )
      {
        v8 = 0LL;
        v5 = ((_BYTE)v5 + 1) & 0x1F;
      }
      ++v6;
    }
    while ( v6 < (*(_DWORD *)(v2 + 32) & 0xFu) );
  }
  v10 = *(_DWORD *)(v2 + 32);
  if ( (unsigned __int8)v10 >> 4 )
  {
    v11 = 0;
    v12 = v3 + (unsigned int)*(unsigned __int8 *)(v2 + 30);
    v13 = v35;
    v14 = (v10 & 0xF) + *(char *)(v2 + 31) + 1;
    do
    {
      v15 = v14 + 8 * v12;
      ++v14;
      *(_DWORD *)(v1 + 4 * v15) -= v13;
      if ( v14 > 7 )
      {
        v14 = 0LL;
        v12 = ((_BYTE)v12 + 1) & 0x1F;
      }
      ++v11;
    }
    while ( v11 < ((*(_DWORD *)(v2 + 32) >> 4) & 0xFu) );
  }
  if ( (*(_DWORD *)(v2 + 8) & 0x10) != 0 )
  {
    v16 = *(char *)(v2 + 31);
    v17 = v3 + *(unsigned __int8 *)(v2 + 30);
    if ( v16 == -1 )
    {
      v16 = 7;
      if ( v17 )
        --v17;
      else
        v17 = 31;
    }
    v18 = 0;
    result = *(_DWORD *)(v2 + 32) & 0xF;
    if ( (*(_BYTE *)(v2 + 32) & 0xF) != 0 )
    {
      v20 = v16;
      v21 = 0;
      do
      {
        v22 = (unsigned __int16)*(_DWORD *)(v2 + 4);
        if ( v22 + (v22 >> 4) - v21 <= 0xBC )
          v23 = v22 + (v22 >> 4) - v21;
        else
          v23 = 188;
        v24 = v20 + 8LL * v17;
        ++v20;
        *(_DWORD *)(v1 + 4 * v24) -= v23;
        if ( v20 > 7 )
        {
          v20 = 0LL;
          v17 = ((_BYTE)v17 + 1) & 0x1F;
        }
        ++v18;
        result = *(_DWORD *)(v2 + 32) & 0xF;
        v21 += 188;
      }
      while ( v18 < (unsigned int)result );
    }
  }
  else
  {
    v25 = *(_DWORD *)(v2 + 32);
    result = (unsigned __int8)v25 >> 4;
    if ( (unsigned __int8)v25 >> 4 )
    {
      v26 = 0;
      v27 = v3 + (unsigned int)*(unsigned __int8 *)(v2 + 30);
      v28 = (v25 & 0xF) + *(char *)(v2 + 31) + 1;
      do
      {
        v29 = (unsigned __int16)*(_DWORD *)(v2 + 4);
        if ( v29 + (v29 >> 4) >= 0xBC )
          v30 = 188;
        else
          v30 = v29 + (v29 >> 4);
        v31 = v28 + 8 * v27;
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 4 * v31) -= v30;
        v32 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 4 * v31);
        if ( v32 < 0xBC )
        {
          v33 = 188 - v32;
          v34 = (unsigned __int16)*(_DWORD *)(v2 + 4);
          if ( 188 - v32 >= v34 + (v34 >> 4) )
            v33 = v34 + (v34 >> 4);
          *(_DWORD *)(v1 + 4 * v31) -= v33;
        }
        if ( ++v28 > 7 )
        {
          v28 = 0LL;
          v27 = ((_BYTE)v27 + 1) & 0x1F;
        }
        ++v26;
        result = (*(_DWORD *)(v2 + 32) >> 4) & 0xF;
      }
      while ( v26 < (unsigned int)result );
    }
  }
  return result;
}
