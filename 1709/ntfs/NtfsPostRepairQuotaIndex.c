/*
 * XREFs of NtfsPostRepairQuotaIndex @ 0x1C01DF450
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01167E4 (NtfsInitializeQuotaIndex.c)
 *     NtfsFsQuotaSetInfo @ 0x1C01DEA4C (NtfsFsQuotaSetInfo.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01DEFE4 (NtfsMarkQuotaCorrupt.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C01E10A0 (NtfsUpdateQuotaDefaults.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostRepairQuotaIndex(__int64 a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  PVOID PoolWithTag; // rax

  v4 = (struct _FAST_MUTEX *)(a2 + 4632);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
  if ( (*(_DWORD *)(a2 + 4508) & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4704) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x68uLL, 0x5166744Eu);
      *(_QWORD *)(a2 + 4704) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4704) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4704) + 2LL) = 104;
    }
    *(_DWORD *)(a2 + 4508) |= 0x100u;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, NtfsRepairQuotaIndex, 0LL, 15);
  }
}
