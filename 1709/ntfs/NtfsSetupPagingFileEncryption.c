/*
 * XREFs of NtfsSetupPagingFileEncryption @ 0x1C01BCB60
 * Callers:
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsSetupPagingFileEncryption(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebx
  PVOID PoolWithTag; // rbp
  PVOID MappingAddress; // rsi
  __int64 v11; // r8
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = a1;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 5720) && *(_QWORD *)(a2 + 5728) )
    goto LABEL_23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4346744Eu);
  if ( !PoolWithTag )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 656292LL);
    v5 = -1073741670;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 0x6266744Eu);
  if ( !MappingAddress )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 656297LL);
    v5 = -1073741670;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 5736));
  if ( !*(_QWORD *)(a2 + 5720) )
  {
    *(_QWORD *)(a2 + 5720) = PoolWithTag;
    PoolWithTag = 0LL;
  }
  if ( !*(_QWORD *)(a2 + 5728) )
  {
    *(_QWORD *)(a2 + 5728) = MappingAddress;
    MappingAddress = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 5736));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( MappingAddress )
    MmFreeMappingAddress(MappingAddress, 0x6266744Eu);
  if ( v5 >= 0 )
  {
LABEL_23:
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64 *))qword_1C0084288)(
           a4,
           a5,
           *(_QWORD *)(a2 + 216),
           &v13);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(a3 + 488) = v13;
      return (unsigned int)v5;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v11 = 656335LL;
      goto LABEL_22;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v11 = 656327LL;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v11);
  }
  return (unsigned int)v5;
}
