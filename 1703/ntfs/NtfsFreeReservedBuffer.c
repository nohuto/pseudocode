/*
 * XREFs of NtfsFreeReservedBuffer @ 0x1C001CE18
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0005630 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C001AE54 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C001CD74 (NtfsDeleteMdlAndBuffer.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsFreeReservedBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == qword_1C007F470 || a2 == qword_1C007F488 || a2 == qword_1C007F4B8 )
  {
    if ( !--dword_1C007F430 )
      _InterlockedExchange64(&qword_1C007F3B8, 0LL);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 5616);
    if ( a2 != *(_QWORD *)(v2 + 128) )
      return 0;
    _InterlockedExchange64((volatile __int64 *)(v2 + 8), 0LL);
  }
  return 1;
}
