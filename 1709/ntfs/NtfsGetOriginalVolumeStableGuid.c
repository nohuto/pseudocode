/*
 * XREFs of NtfsGetOriginalVolumeStableGuid @ 0x1C00A6988
 * Callers:
 *     NtfsFillVcbVolumeGuid @ 0x1C0136CC0 (NtfsFillVcbVolumeGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C014E658 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsGetOriginalVolumeStableGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *PoolWithTag; // rdi
  int v5; // ebx
  __int64 v7; // r8
  LARGE_INTEGER *v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x3066744Eu);
  if ( PoolWithTag )
  {
    LODWORD(v8) = 16;
    v5 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 0, v8, v9);
    if ( v5 >= 0 )
      *a2 = *PoolWithTag;
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v5 )
    {
      v7 = 3540125LL;
      goto LABEL_10;
    }
  }
  else
  {
    v5 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v7 = 3540101LL;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v5, v7);
    }
  }
  return (unsigned int)v5;
}
