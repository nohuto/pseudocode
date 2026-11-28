/*
 * XREFs of ArbGetNextAllocationRange @ 0x1C003F480
 * Callers:
 *     PciMemoryArbiter_GetNextAllocationRange @ 0x1C003E2A0 (PciMemoryArbiter_GetNextAllocationRange.c)
 *     PciIoArbiter_GetNextAllocationRange @ 0x1C003F700 (PciIoArbiter_GetNextAllocationRange.c)
 * Callees:
 *     ArbpUpdatePriority @ 0x1C003FB64 (ArbpUpdatePriority.c)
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
  unsigned int v21; // ecx
  __int64 v22; // r9
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 *v25; // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // r11
  __int64 v28; // r10
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // rdx
  unsigned __int64 v32; // r11
  unsigned __int64 v33; // rdx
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
        v24 = *(_QWORD *)(v17 + 8);
        v26 = *(_QWORD *)v17;
        v27 = v24;
      }
      else
      {
        if ( v20 > 0 )
          v21 = v20 - 1;
        else
          v21 = ~v20;
        v22 = *(_QWORD *)v17;
        v23 = v21;
        v24 = *(_QWORD *)(v17 + 8);
        v25 = (__int64 *)(*(_QWORD *)(a1 + 64) + 16 * v23);
        v26 = *v25;
        v27 = v25[1];
        if ( *(_QWORD *)v17 > (unsigned __int64)*v25 )
          v26 = *(_QWORD *)v17;
        if ( v24 < v27 )
          v27 = *(_QWORD *)(v17 + 8);
      }
      v28 = *(_QWORD *)(v17 + 16);
      if ( v28 )
      {
        v29 = *(_QWORD *)(v17 + 24);
        v30 = v26 + v29 - 1;
        if ( v29 == 1 )
          v31 = 0LL;
        else
          v31 = v30 % v29;
        v22 = v30 - v31;
        if ( v28 - 1 > v27 - v22 )
        {
          *(_QWORD *)(a2 + 40) = v17;
          continue;
        }
        v32 = 1 - v28 + v27;
        if ( v29 == 1 )
          v33 = 0LL;
        else
          v33 = v32 % v29;
        v24 = v32 + v28 - v33 - 1;
      }
      if ( v22 != *(_QWORD *)(a2 + 16) || v24 != *(_QWORD *)(a2 + 24) || *(_QWORD *)(a2 + 40) != v17 )
      {
        *(_QWORD *)(a2 + 16) = v22;
        result = 1;
        *(_QWORD *)(a2 + 24) = v24;
        *(_QWORD *)(a2 + 40) = v17;
        return result;
      }
      continue;
    }
    return 0;
  }
}
