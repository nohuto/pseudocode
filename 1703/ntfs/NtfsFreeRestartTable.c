/*
 * XREFs of NtfsFreeRestartTable @ 0x1C0114A34
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsInitializeRestartTable @ 0x1C00E86E8 (NtfsInitializeRestartTable.c)
 *     ReleaseRestartState @ 0x1C012CA64 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C012CAD4 (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C0142CC4 (NtfsUpdateOatVersion.c)
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     PageUpdateAnalysis @ 0x1C01D011C (PageUpdateAnalysis.c)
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
