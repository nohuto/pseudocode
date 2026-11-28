/*
 * XREFs of NtfsGetOriginalVolumeGuid @ 0x1C0148A78
 * Callers:
 *     NtfsFillVcbVolumeGuid @ 0x1C010E4A8 (NtfsFillVcbVolumeGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C00FD248 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsGetOriginalVolumeGuid(__int64 a1, __int64 a2)
{
  __int16 *PoolWithTag; // rax
  __int16 *v5; // rdi
  NTSTATUS v6; // ebx
  int v8; // r8d
  LARGE_INTEGER *v9; // [rsp+20h] [rbp-28h]
  unsigned int v10; // [rsp+28h] [rbp-20h]
  __int16 v11; // [rsp+30h] [rbp-18h] BYREF
  __int16 v12; // [rsp+32h] [rbp-16h]
  _WORD *v13; // [rsp+38h] [rbp-10h]

  PoolWithTag = (__int16 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x400uLL, 0x3066744Eu);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v9) = 1024;
    v6 = NtfsDeviceIoControl2(a1, 5439888, PoolWithTag, 0, v9, v10);
    if ( v6 >= 0 )
    {
      v12 = *v5;
      v11 = v12;
      v13 = v5 + 1;
      v6 = IoVolumeDeviceNameToGuid(&v11, a2);
    }
    ExFreePoolWithTag(v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags && v6 )
    {
      v8 = 3540133;
      goto LABEL_10;
    }
  }
  else
  {
    v6 = -1073741670;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 3540101;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, v6, v8);
    }
  }
  return (unsigned int)v6;
}
