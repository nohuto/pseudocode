/*
 * XREFs of NtfsFreeRestartTable @ 0x1C00AE4F8
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00AE548 (NtfsInitializeRestartTable.c)
 *     NtfsUpdateOatVersion @ 0x1C0107430 (NtfsUpdateOatVersion.c)
 *     ReleaseRestartState @ 0x1C0117230 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C011729C (InitializeRestartState.c)
 *     NtfsDeleteVcb @ 0x1C013C060 (NtfsDeleteVcb.c)
 *     PageUpdateAnalysis @ 0x1C01B4950 (PageUpdateAnalysis.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeRestartTable(PERESOURCE Resource)
{
  _LIST_ENTRY *Flink; // rcx

  Flink = Resource[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    ExFreePoolWithTag(Flink, 0);
    Resource[2].SystemResourcesList.Flink = 0LL;
  }
  if ( LOBYTE(Resource[2].SystemResourcesList.Blink) )
  {
    ExDeleteResourceLite(Resource);
    ExDeleteResourceLite(Resource + 1);
    LOBYTE(Resource[2].SystemResourcesList.Blink) = 0;
  }
}
