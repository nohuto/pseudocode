/*
 * XREFs of sub_1C003494C @ 0x1C003494C
 * Callers:
 *     sub_1C0034BB8 @ 0x1C0034BB8 (sub_1C0034BB8.c)
 *     sub_1C00351E4 @ 0x1C00351E4 (sub_1C00351E4.c)
 * Callees:
 *     sub_1C003489C @ 0x1C003489C (sub_1C003489C.c)
 */

__int64 __fastcall sub_1C003494C(__int64 a1, int a2)
{
  __int64 v3; // rbp
  __int64 v4; // r10
  int v5; // ecx
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  int v8; // r11d
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // r9d
  __int64 v12; // rdx
  int v13; // r11d
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 result; // rax
  int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // edi
  __int64 v20; // r11
  int v21; // ebx
  unsigned int v22; // ecx
  int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // edi
  __int64 v26; // r8
  __int64 v27; // r11
  unsigned int v28; // edx
  int v29; // ecx
  __int64 v30; // rbx
  unsigned int v31; // eax
  unsigned int v32; // ecx
  unsigned int v33; // edx
  int v34; // [rsp+40h] [rbp+8h] BYREF
  int v35; // [rsp+48h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 3072LL);
  sub_1C003489C(a1, &v35, &v34);
  v5 = *(char *)(v4 + 31);
  v6 = a2 + *(unsigned __int8 *)(v4 + 30);
  if ( v5 == -1 )
  {
    v5 = 7;
    if ( v6 )
      --v6;
    else
      v6 = 31;
  }
  v7 = 0;
  if ( (*(_BYTE *)(v4 + 32) & 0xF) != 0 )
  {
    v8 = v35;
    v9 = v5;
    do
    {
      *(_DWORD *)(v3 + 4 * (v9 + 8LL * v6)) -= v8;
      v10 = v9 + 8LL * v6;
      ++v9;
      --*(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * v10 + 1024);
      if ( v9 > 7 )
      {
        v9 = 0LL;
        v6 = ((_BYTE)v6 + 1) & 0x1F;
      }
      ++v7;
    }
    while ( v7 < (*(_DWORD *)(v4 + 32) & 0xFu) );
  }
  if ( (*(_DWORD *)(v4 + 32) & 0xF0) != 0 )
  {
    v11 = 0;
    v12 = a2 + (unsigned int)*(unsigned __int8 *)(v4 + 30);
    v13 = v34;
    v14 = (*(_DWORD *)(v4 + 32) & 0xF) + *(char *)(v4 + 31) + 1;
    do
    {
      v15 = v14 + 8 * v12;
      ++v14;
      *(_DWORD *)(v3 + 4 * v15) -= v13;
      if ( v14 > 7 )
      {
        v14 = 0LL;
        v12 = ((_BYTE)v12 + 1) & 0x1F;
      }
      ++v11;
    }
    while ( v11 < ((*(_DWORD *)(v4 + 32) >> 4) & 0xFu) );
  }
  result = *(unsigned int *)(v4 + 8);
  if ( (result & 0x10) != 0 )
  {
    v17 = *(char *)(v4 + 31);
    v18 = a2 + *(unsigned __int8 *)(v4 + 30);
    if ( v17 == -1 )
    {
      v17 = 7;
      if ( v18 )
        --v18;
      else
        v18 = 31;
    }
    v19 = 0;
    result = *(_DWORD *)(v4 + 32) & 0xF;
    if ( (*(_BYTE *)(v4 + 32) & 0xF) != 0 )
    {
      v20 = v17;
      v21 = 0;
      do
      {
        v22 = (unsigned __int16)*(_DWORD *)(v4 + 4);
        if ( v22 + (v22 >> 4) - v21 <= 0xBC )
          v23 = v22 + (v22 >> 4) - v21;
        else
          v23 = 188;
        v24 = v20 + 8LL * v18;
        ++v20;
        *(_DWORD *)(v3 + 4 * v24) -= v23;
        if ( v20 > 7 )
        {
          v20 = 0LL;
          v18 = ((_BYTE)v18 + 1) & 0x1F;
        }
        ++v19;
        result = *(_DWORD *)(v4 + 32) & 0xF;
        v21 += 188;
      }
      while ( v19 < (unsigned int)result );
    }
  }
  else if ( (*(_DWORD *)(v4 + 32) & 0xF0) != 0 )
  {
    v25 = 0;
    v26 = a2 + (unsigned int)*(unsigned __int8 *)(v4 + 30);
    v27 = (*(_DWORD *)(v4 + 32) & 0xF) + *(char *)(v4 + 31) + 1;
    do
    {
      v28 = (unsigned __int16)*(_DWORD *)(v4 + 4);
      if ( v28 + (v28 >> 4) >= 0xBC )
        v29 = 188;
      else
        v29 = v28 + (v28 >> 4);
      v30 = v27 + 8 * v26;
      *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * v30) -= v29;
      v31 = *(_DWORD *)(*(_QWORD *)(v4 + 16) + 4 * v30);
      if ( v31 < 0xBC )
      {
        v32 = 188 - v31;
        v33 = (unsigned __int16)*(_DWORD *)(v4 + 4);
        if ( 188 - v31 >= v33 + (v33 >> 4) )
          v32 = v33 + (v33 >> 4);
        *(_DWORD *)(v3 + 4 * v30) -= v32;
      }
      if ( ++v27 > 7 )
      {
        v27 = 0LL;
        v26 = ((_BYTE)v26 + 1) & 0x1F;
      }
      ++v25;
      result = (*(_DWORD *)(v4 + 32) >> 4) & 0xF;
    }
    while ( v25 < (unsigned int)result );
  }
  return result;
}
