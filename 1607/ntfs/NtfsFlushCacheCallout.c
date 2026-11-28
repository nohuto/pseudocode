/*
 * XREFs of NtfsFlushCacheCallout @ 0x1C0001690
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsFlushCacheCallout(PVOID Parameter)
{
  CcFlushCache(
    *(PSECTION_OBJECT_POINTERS *)Parameter,
    *((PLARGE_INTEGER *)Parameter + 1),
    *((_DWORD *)Parameter + 4),
    *((PIO_STATUS_BLOCK *)Parameter + 3));
}
