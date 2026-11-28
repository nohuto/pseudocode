/*
 * XREFs of NtfsCoherencyFlushAndPurgeCache @ 0x1C00080A4
 * Callers:
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsCoherencyFlushAndPurgeCache(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        ULONG a4,
        _IO_STATUS_BLOCK *a5,
        ULONG a6)
{
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 272) + 16LL), a3, a4, a5, a6);
}
