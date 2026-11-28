/*
 * XREFs of NtfsAcquireReservedBufferThread @ 0x1C0004F54
 * Callers:
 *     NtfsGetReservedBuffer @ 0x1C0004EBC (NtfsGetReservedBuffer.c)
 *     NtfsReallocateReservedCompressionBuffers @ 0x1C00403AC (NtfsReallocateReservedCompressionBuffers.c)
 *     NtfsReallocateReservedUsaBuffer @ 0x1C00406C0 (NtfsReallocateReservedUsaBuffer.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsAcquireReservedBufferThread(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdx

  CurrentThread = KeGetCurrentThread();
  return *(struct _KTHREAD **)(a1 + 8) == CurrentThread
      || _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), (signed __int64)CurrentThread, 0LL) == 0;
}
