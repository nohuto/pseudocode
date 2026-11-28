/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00E86E8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C0142CC4 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C01D011C (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C0013584 (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C0114A34 (NtfsFreeRestartTable.c)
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
