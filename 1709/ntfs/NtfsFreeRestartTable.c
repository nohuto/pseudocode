/*
 * XREFs of NtfsFreeRestartTable @ 0x1C0133940
 * Callers:
 *     NtfsInitializeRestartTable @ 0x1C00FCF70 (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C012FF2C (InitializeRestartState.c)
 *     ReleaseRestartState @ 0x1C013153C (ReleaseRestartState.c)
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 *     NtfsUpdateOatVersion @ 0x1C01550E4 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C01E1FA0 (PageUpdateAnalysis.c)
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
