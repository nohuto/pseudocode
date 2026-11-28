/*
 * XREFs of NtfsAllocateClusters @ 0x1C00AF768
 * Callers:
 *     NtfsAllocateAttribute @ 0x1C009BF4C (NtfsAllocateAttribute.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 */

__int64 __fastcall NtfsAllocateClusters(
        int a1,
        int a2,
        int a3,
        int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9,
        __int64 a10)
{
  return NtfsAllocateClustersPriv(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}
