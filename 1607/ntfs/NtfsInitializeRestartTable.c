/*
 * XREFs of NtfsInitializeRestartTable @ 0x1C00ACB6C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C014A104 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C01B253C (PageUpdateAnalysis.c)
 * Callees:
 *     InitializeNewTable @ 0x1C0005F40 (InitializeNewTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsFreeRestartTable @ 0x1C00ABB74 (NtfsFreeRestartTable.c)
 */

void *__fastcall NtfsInitializeRestartTable(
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
