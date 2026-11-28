/*
 * XREFs of NtfsGrowMcbArray @ 0x1C0021E44
 * Callers:
 *     NtfsInsertNewRange @ 0x1C0021A78 (NtfsInsertNewRange.c)
 *     NtfsSwapMcbs @ 0x1C0040EEC (NtfsSwapMcbs.c)
 * Callees:
 *     NtfsEnchainNewMcbs @ 0x1C00080D8 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

char __fastcall NtfsGrowMcbArray(__int64 a1)
{
  __int64 v1; // rsi
  unsigned __int64 v3; // rax
  char *v4; // rax
  char *v5; // rdi
  const void *v6; // rdx
  unsigned int i; // ecx
  char *v8; // rdx
  __int64 v9; // rax
  _OWORD *PoolWithTag; // rdi
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _OWORD *v15; // rcx
  _QWORD *v16; // rax

  v1 = *(unsigned int *)(a1 + 16);
  if ( (_DWORD)v1 == 1 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), 0x40uLL, 0x4D66744Eu);
      if ( !PoolWithTag )
        return 0;
      KeAcquireGuardedMutex(&NtfsMcbMutex);
      NtfsEnchainNewMcbs();
      v12 = *(_QWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      if ( v12[1] )
      {
        v13 = *v12;
        v14 = (_QWORD *)v12[1];
        if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v14 != v12 )
          __fastfail(3u);
        *v14 = v13;
        *(_QWORD *)(v13 + 8) = v14;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 8LL) = 0LL;
        --NtfsMcbCurrentLevel;
      }
      v15 = *(_OWORD **)(*(_QWORD *)(a1 + 24) + 16LL);
      *PoolWithTag = *v15;
      PoolWithTag[1] = v15[1];
      PoolWithTag[2] = v15[2];
      PoolWithTag[3] = v15[3];
      *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = PoolWithTag;
      if ( *(_DWORD *)(a1 + 8) != 1 || (*(_DWORD *)(*(_QWORD *)a1 + 496LL) & 0x400000) != 0 )
      {
        *((_QWORD *)PoolWithTag + 1) = 0LL;
      }
      else
      {
        *((_QWORD *)PoolWithTag + 2) = MEMORY[0xFFFFF78000000320];
        v16 = (_QWORD *)qword_1C007EB48;
        if ( *(PVOID **)qword_1C007EB48 != &NtfsMcbLruQueue )
          __fastfail(3u);
        ++NtfsMcbCurrentLevel;
        *(_QWORD *)PoolWithTag = &NtfsMcbLruQueue;
        *((_QWORD *)PoolWithTag + 1) = v16;
        *v16 = PoolWithTag;
        qword_1C007EB48 = (__int64)PoolWithTag;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
    *(_DWORD *)(a1 + 16) = 3;
LABEL_12:
    memset((void *)(*(_QWORD *)(a1 + 24) + 32 * v1), 0, 32LL * (unsigned int)(*(_DWORD *)(a1 + 16) - v1));
    return 1;
  }
  if ( (int)v1 + 8 < (unsigned int)v1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3935548LL);
    ExRaiseStatus(-1073741437);
  }
  v3 = 32LL * (unsigned int)(v1 + 8);
  if ( v3 > 0xFFFFFFFF )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 3935552LL);
    ExRaiseStatus(-1073741437);
  }
  v4 = (char *)ExAllocatePoolWithTag((POOL_TYPE)*(_DWORD *)(a1 + 8), (unsigned int)v3, 0x6D66744Eu);
  v5 = v4;
  if ( v4 )
  {
    v6 = *(const void **)(a1 + 24);
    *(_DWORD *)(a1 + 16) += 8;
    memmove(v4, v6, 32LL * (unsigned int)v1);
    for ( i = 0; i < *(_DWORD *)(a1 + 12); ++i )
    {
      v8 = &v5[32 * i];
      v9 = *((_QWORD *)v8 + 2);
      if ( v9 )
        *(_QWORD *)(v9 + 32) = v8;
    }
    if ( (unsigned int)v1 > 3 )
      ExFreePoolWithTag(*(PVOID *)(a1 + 24), 0);
    *(_QWORD *)(a1 + 24) = v5;
    goto LABEL_12;
  }
  return 0;
}
