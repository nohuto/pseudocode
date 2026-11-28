/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00AE548
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C0107430 (NtfsUpdateOatVersion.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C011729C (InitializeRestartState.c)
 *     PageUpdateAnalysis @ 0x1C01B4950 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000A90C (InitializeNewTable.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTable @ 0x1C00AE4F8 (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsInitializeRestartTable(
        unsigned int a1,
        unsigned int a2,
        unsigned __int16 a3,
        char a4,
        PERESOURCE Resource)
{
  memset(Resource, 0, 0xE0uLL);
  ExInitializeResourceLite(Resource);
  ExInitializeResourceLite(Resource + 1);
  LOBYTE(Resource[2].SystemResourcesList.Blink) = 1;
  BYTE2(Resource[2].SystemResourcesList.Blink) = a4;
  return InitializeNewTable(a1, a2, a3, (__int64)Resource);
}
