/*
 * XREFs of NtfsDeleteReservedBuffer @ 0x1C004AA0C
 * Callers:
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00403AC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C00406C0 (NtfsReallocateReservedUsaBuffer.c)
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C022ABAC (DriverEntry.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteReservedBuffer(__int64 a1)
{
  struct _MDL *v2; // rcx

  v2 = *(struct _MDL **)(a1 + 8);
  if ( v2 )
  {
    IoFreeMdl(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = 0LL;
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 16), 0);
}
