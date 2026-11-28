/*
 * XREFs of NtfsGrowMcbArray @ 0x1C002229C
 * Callers:
 *     NtfsInsertNewRange @ 0x1C0021F28 (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x1C003DE18 (NtfsSwapMcbs.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C0022410 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  __int64 v1; // rsi
  _OWORD *PoolWithTag; // rdi
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _OWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  char *v12; // rax
  char *v13; // rdi
  const void *v14; // rdx
  unsigned int i; // ecx
  char *v16; // rdx
  __int64 v17; // rax

  v1 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v1 == 1 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) )
    {
LABEL_13:
      *(_DWORD *)(a1 + 16) = 3;
LABEL_14:
      memset((void *)(*(_QWORD *)(a1 + 24) + 32 * v1), 0, 32LL * (unsigned int)(*(_DWORD *)(a1 + 16) - v1));
      return 1;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x40uLL, 0x4D66744Eu);
    if ( PoolWithTag )
    {
      KeAcquireGuardedMutex(&NtfsMcbMutex);
      NtfsEnchainNewMcbs();
      v4 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      if ( v4[1] )
      {
        v5 = *v4;
        v6 = (_QWORD *)v4[1];
        if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*v6 != v4 )
          __fastfail(3u);
        *v6 = v5;
        *(_QWORD *)(v5 + 8) = v6;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
        --NtfsMcbCurrentLevel;
      }
      v7 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      *PoolWithTag = *v7;
      PoolWithTag[1] = v7[1];
      PoolWithTag[2] = v7[2];
      PoolWithTag[3] = v7[3];
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = PoolWithTag;
      if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
      }
      else
      {
        *((_QWORD *)PoolWithTag + 2) = MEMORY[0xFFFFF78000000320];
        v8 = (_QWORD *)qword_1C0079628;
        if ( *(PVOID **)qword_1C0079628 != &NtfsMcbLruQueue )
          __fastfail(3u);
        ++NtfsMcbCurrentLevel;
        *(_QWORD *)PoolWithTag = &NtfsMcbLruQueue;
        *((_QWORD *)PoolWithTag + 1) = v8;
        *v8 = PoolWithTag;
        qword_1C0079628 = (__int64)PoolWithTag;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
      goto LABEL_13;
    }
  }
  else
  {
    v10 = (unsigned int)(v1 + 8);
    if ( (unsigned int)v10 < (unsigned int)v1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3935548LL);
      ExRaiseStatus(-1073741437);
    }
    v11 = 32 * v10;
    if ( v11 > 0xFFFFFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3935552LL);
      ExRaiseStatus(-1073741437);
    }
    v12 = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), (unsigned int)v11, 0x6D66744Eu);
    v13 = v12;
    if ( v12 )
    {
      v14 = *(const void **)(a1 + 24);
      *(_DWORD *)(a1 + 16) += 8;
      memmove(v12, v14, 32 * v1);
      for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
      {
        v16 = &v13[32 * i];
        v17 = *((_QWORD *)v16 + 2);
        if ( v17 )
          *(_QWORD *)(v17 + 32) = v16;
      }
      if ( (unsigned int)v1 > 3 )
        ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
      *(_QWORD *)(a1 + 24) = v13;
      goto LABEL_14;
    }
  }
  return 0;
}
