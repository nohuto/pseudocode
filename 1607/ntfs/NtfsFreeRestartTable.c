/*
 * XREFs of NtfsFreeRestartTable @ 0x1C00ABB74
 * Callers:
 *     NtfsInitializeRestartTable @ 0x1C00ACB6C (NtfsInitializeRestartTable.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     ReleaseRestartState @ 0x1C01337E4 (ReleaseRestartState.c)
 *     InitializeRestartState @ 0x1C0133BDC (InitializeRestartState.c)
 *     NtfsUpdateOatVersion @ 0x1C014A104 (NtfsUpdateOatVersion.c)
 *     PageUpdateAnalysis @ 0x1C01B253C (PageUpdateAnalysis.c)
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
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
