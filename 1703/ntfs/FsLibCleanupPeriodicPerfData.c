/*
 * XREFs of FsLibCleanupPeriodicPerfData @ 0x1C0113C90
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0113900 (NtfsCheckpointAllVolumes.c)
 *     FsLibPrepareToSendPerfData @ 0x1C0113DF4 (FsLibPrepareToSendPerfData.c)
 * Callees:
 *     <none>
 */

void FsLibCleanupPeriodicPerfData()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( qword_1C007E918 )
  {
    ExFreePoolWithTag(qword_1C007E918, 0);
    qword_1C007E918 = 0LL;
  }
  if ( qword_1C007E920 )
  {
    ExFreePoolWithTag(qword_1C007E920, 0);
    qword_1C007E920 = 0LL;
  }
  qword_1C007E960 = 0LL;
  if ( qword_1C007E928 )
  {
    ExFreePoolWithTag(qword_1C007E928, 0);
    qword_1C007E928 = 0LL;
  }
  qword_1C007E968 = 0LL;
  if ( qword_1C007E930 )
  {
    ExFreePoolWithTag(qword_1C007E930, 0);
    qword_1C007E930 = 0LL;
  }
  qword_1C007E970 = 0LL;
  if ( qword_1C007E938 )
  {
    ExFreePoolWithTag(qword_1C007E938, 0);
    qword_1C007E938 = 0LL;
  }
  qword_1C007E978 = 0LL;
  if ( qword_1C007E948 )
  {
    ExFreePoolWithTag(qword_1C007E948, 0);
    qword_1C007E948 = 0LL;
  }
  qword_1C007E988 = 0LL;
  if ( qword_1C007E958 )
  {
    ExFreePoolWithTag(qword_1C007E958, 0);
    qword_1C007E958 = 0LL;
  }
  qword_1C007E998 = 0LL;
  byte_1C007E9D8 = 0;
}
