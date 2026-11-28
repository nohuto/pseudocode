/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00FCF70
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsUpdateOatVersion @ 0x1C01550E4 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C01E1FA0 (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C000E5DC (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C0133940 (NtfsFreeRestartTable.c)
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
