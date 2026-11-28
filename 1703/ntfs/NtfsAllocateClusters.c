/*
 * XREFs of NtfsAllocateClusters @ 0x1C00D50BC
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 *     NtfsReallocateRange @ 0x1C00DF268 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 */

unsigned __int8 __fastcall NtfsAllocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        char a5,
        LONGLONG SectorCount,
        LONGLONG *a7,
        char a8,
        char a9,
        unsigned __int64 *a10)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a4, a5, SectorCount, a7, a8, a9, a10);
}
