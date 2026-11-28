/*
 * XREFs of NtfsSetupPagingFileEncryption @ 0x1C01AA01C
 * Callers:
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsSetupPagingFileEncryption(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  signed __int32 v5; // ebx
  PVOID PoolWithTag; // rbp
  PVOID MappingAddress; // rsi
  __int64 v11; // r8
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = a1;
  v5 = 0;
  if ( *(_QWORD *)(a2 + 5784) && *(_QWORD *)(a2 + 5792) )
    goto LABEL_23;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x1000uLL, 0x4346744Eu);
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 656273LL);
    v5 = -1073741670;
  }
  MappingAddress = MmAllocateMappingAddress(0x1000uLL, 0x6266744Eu);
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 656278LL);
    v5 = -1073741670;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 5800));
  if ( !*(_QWORD *)(a2 + 5784) )
  {
    *(_QWORD *)(a2 + 5784) = PoolWithTag;
    PoolWithTag = 0LL;
  }
  if ( !*(_QWORD *)(a2 + 5792) )
  {
    *(_QWORD *)(a2 + 5792) = MappingAddress;
    MappingAddress = 0LL;
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 5800));
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( MappingAddress )
    MmFreeMappingAddress(MappingAddress, 0x6266744Eu);
  if ( v5 >= 0 )
  {
LABEL_23:
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64 *))qword_1C007F268)(
           a4,
           a5,
           *(_QWORD *)(a2 + 216),
           &v13);
    if ( v5 >= 0 )
    {
      *(_QWORD *)(a3 + 488) = v13;
      return (unsigned int)v5;
    }
    if ( NtfsStatusDebugFlags )
    {
      v11 = 656316LL;
      goto LABEL_22;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v11 = 656308LL;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v11);
  }
  return (unsigned int)v5;
}
