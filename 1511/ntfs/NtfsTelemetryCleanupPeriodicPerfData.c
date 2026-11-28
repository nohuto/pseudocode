/*
 * XREFs of NtfsTelemetryCleanupPeriodicPerfData @ 0x1C00932EC
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0092F90 (NtfsCheckpointAllVolumes.c)
 *     NtfsTelemetryPrepareToSendPerfData @ 0x1C00933CC (NtfsTelemetryPrepareToSendPerfData.c)
 * Callees:
 *     <none>
 */

void NtfsTelemetryCleanupPeriodicPerfData()
{
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
    Src = 0LL;
  }
  if ( qword_1C0073738 )
  {
    ExFreePoolWithTag(qword_1C0073738, 0);
    qword_1C0073738 = 0LL;
  }
  if ( qword_1C0073740 )
  {
    ExFreePoolWithTag(qword_1C0073740, 0);
    qword_1C0073740 = 0LL;
  }
  if ( qword_1C0073748 )
  {
    ExFreePoolWithTag(qword_1C0073748, 0);
    qword_1C0073748 = 0LL;
  }
  if ( qword_1C0073750 )
  {
    ExFreePoolWithTag(qword_1C0073750, 0);
    qword_1C0073750 = 0LL;
  }
  if ( qword_1C0073758 )
  {
    ExFreePoolWithTag(qword_1C0073758, 0);
    qword_1C0073758 = 0LL;
  }
  if ( qword_1C0073760 )
  {
    ExFreePoolWithTag(qword_1C0073760, 0);
    qword_1C0073760 = 0LL;
  }
}
