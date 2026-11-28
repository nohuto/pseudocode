/*
 * XREFs of NtfsInitializeReservedBuffer @ 0x1C0024684
 * Callers:
 *     NtfsInitializeDevice @ 0x1C013AF6C (NtfsInitializeDevice.c)
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsInitializeReservedBuffer(__int64 a1, ULONG a2)
{
  PVOID PoolWithTag; // rax
  struct _MDL *Mdl; // rax
  __int64 result; // rax
  __int64 v7; // r8

  *(_DWORD *)(a1 + 16) = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, a2, 0x7346744Eu);
  *(_QWORD *)a1 = PoolWithTag;
  if ( PoolWithTag )
  {
    Mdl = IoAllocateMdl(PoolWithTag, a2, 0, 0, 0LL);
    *(_QWORD *)(a1 + 8) = Mdl;
    if ( Mdl )
    {
      MmBuildMdlForNonPagedPool(Mdl);
      result = 0LL;
      *(_DWORD *)(a1 + 16) = a2;
      return result;
    }
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = 0LL;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2244345LL;
      goto LABEL_6;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v7 = 2244333LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v7);
  }
  return 3221225626LL;
}
