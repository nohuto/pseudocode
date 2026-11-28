/*
 * XREFs of NtfsGetOriginalVolumeStableGuid @ 0x1C01AA500
 * Callers:
 *     NtfsFillVcbVolumeGuid @ 0x1C011F5A8 (NtfsFillVcbVolumeGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD90C (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsGetOriginalVolumeStableGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v5; // rdi
  signed __int32 v6; // ebx
  __int64 v7; // r8
  LARGE_INTEGER *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x3066744Eu);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v9) = 16;
    v6 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 5439972, PoolWithTag, 0, v9, v10);
    if ( v6 >= 0 )
      *a2 = *v5;
    ExFreePoolWithTag(v5, 0);
    if ( NtfsStatusDebugFlags && v6 )
    {
      v7 = 3540125LL;
      goto LABEL_9;
    }
  }
  else
  {
    v6 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3540101LL;
LABEL_9:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
    }
  }
  return (unsigned int)v6;
}
