/*
 * XREFs of ArbGetNextAllocationRange @ 0x1C003B4C0
 * Callers:
 *     PciIoArbiter_GetNextAllocationRange @ 0x1C003B380 (PciIoArbiter_GetNextAllocationRange.c)
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x1C003B470 (PciMemoryArbiter_GetNextAllocationRange.c)
 * Callees:
 *     ArbpUpdatePriority @ 0x1C003B730 (ArbpUpdatePriority.c)
 */

char __fastcall ArbGetNextAllocationRange(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // r9
  __int64 v5; // r9
  char *v6; // rax
  char *v7; // rsi
  char v8; // di
  char *v9; // rax
  char v10; // di
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r8
  bool v14; // cf
  unsigned __int64 v15; // rdx
  int v16; // ecx
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r9
  int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // r9
  unsigned __int64 v23; // rcx
  __int64 *v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // r11
  __int64 v27; // r10
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r11
  unsigned __int64 v32; // rdx
  char result; // al

  while ( 2 )
  {
    if ( *(_QWORD *)(a2 + 40) )
    {
      ArbpUpdatePriority(a1);
      goto LABEL_21;
    }
    v4 = *(_QWORD *)(a2 + 56);
    if ( v4 >= v4 + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) )
      goto LABEL_21;
    v5 = v4 + 32;
    do
    {
      v6 = *(char **)(v5 + 8);
      *(_DWORD *)v5 = 0;
      v7 = *(char **)(a1 + 64);
      v8 = *v6;
      v9 = v7;
      v10 = v8 & 1;
      v11 = (unsigned __int64)&v7[16 * *(unsigned __int16 *)(a1 + 56)];
      if ( (unsigned __int64)v7 >= v11 )
      {
LABEL_9:
        *(_DWORD *)v5 = 2147483646 - (v10 != 0);
        goto LABEL_20;
      }
      v12 = *(_QWORD *)(v5 - 32);
      while ( 1 )
      {
        v13 = *(_QWORD *)v9;
        v14 = *(_QWORD *)v9 < v12;
        if ( *(_QWORD *)v9 <= v12 )
          break;
        if ( *(_QWORD *)(v5 - 24) >= v13 )
        {
          v14 = v13 < v12;
          break;
        }
LABEL_8:
        v9 += 16;
        if ( (unsigned __int64)v9 >= v11 )
          goto LABEL_9;
      }
      if ( v14 && *((_QWORD *)v9 + 1) < v12 )
        goto LABEL_8;
      v15 = *((_QWORD *)v9 + 1);
      if ( *(_QWORD *)(v5 - 24) < v15 )
        v15 = *(_QWORD *)(v5 - 24);
      if ( v12 > v13 )
        v13 = *(_QWORD *)(v5 - 32);
      if ( v15 - v13 + 1 < *(_QWORD *)(v5 - 16) )
        goto LABEL_8;
      v16 = ((v9 - v7) >> 4) + 1;
      *(_DWORD *)v5 = v16;
      if ( v10 )
        *(_DWORD *)v5 = -v16;
LABEL_20:
      v5 += 64LL;
    }
    while ( v5 - 32 < *(_QWORD *)(a2 + 56) + ((unsigned __int64)*(unsigned int *)(a2 + 48) << 6) );
LABEL_21:
    v17 = *(_QWORD *)(a2 + 56);
    v18 = v17 + 64;
    v19 = v17 + (((unsigned int)(*(_DWORD *)(a2 + 48) - 1) + 1LL) << 6);
    if ( v17 + 64 < v19 )
    {
      do
      {
        if ( *(_DWORD *)(v18 + 32) < *(_DWORD *)(v17 + 32) )
          v17 = v18;
        v18 += 64LL;
      }
      while ( v18 < v19 );
    }
    v20 = *(_DWORD *)(v17 + 32);
    if ( v20 != 0x7FFFFFFF )
    {
      if ( (unsigned int)(v20 - 2147483645) <= 1 )
      {
        v22 = *(_QWORD *)v17;
        v23 = *(_QWORD *)(v17 + 8);
        v25 = *(_QWORD *)v17;
        v26 = v23;
      }
      else
      {
        if ( v20 > 0 )
          v21 = (unsigned int)(v20 - 1);
        else
          v21 = (unsigned int)(-1 - v20);
        v22 = *(_QWORD *)v17;
        v23 = *(_QWORD *)(v17 + 8);
        v24 = (__int64 *)(*(_QWORD *)(a1 + 64) + 16 * v21);
        v25 = *v24;
        v26 = v24[1];
        if ( *(_QWORD *)v17 > (unsigned __int64)*v24 )
          v25 = *(_QWORD *)v17;
        if ( v23 < v26 )
          v26 = *(_QWORD *)(v17 + 8);
      }
      v27 = *(_QWORD *)(v17 + 16);
      if ( v27 )
      {
        v28 = *(_QWORD *)(v17 + 24);
        v29 = v25 + v28 - 1;
        if ( v28 == 1 )
          v30 = 0LL;
        else
          v30 = v29 % v28;
        v22 = v29 - v30;
        if ( v27 - 1 > v26 - v22 )
        {
          *(_QWORD *)(a2 + 40) = v17;
          continue;
        }
        v31 = 1 - v27 + v26;
        if ( v28 == 1 )
          v32 = 0LL;
        else
          v32 = v31 % v28;
        v23 = v31 + v27 - v32 - 1;
      }
      if ( v22 != *(_QWORD *)(a2 + 16) || v23 != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) != v17 )
      {
        *(_QWORD *)(a2 + 16) = v22;
        result = 1;
        *(_QWORD *)(a2 + 24) = v23;
        *(_QWORD *)(a2 + 40) = v17;
        return result;
      }
      continue;
    }
    return 0;
  }
}
