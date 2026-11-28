/*
 * XREFs of NtfsIsFileStillValid @ 0x1C019E43C
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 */

char __fastcall NtfsIsFileStillValid(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD *NextChildScb; // rax

  v1 = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(a1, v1, 0);
    v1 = (__int64)NextChildScb;
    if ( !NextChildScb )
      break;
    if ( (NextChildScb[62] & 0x40) != 0 && (NextChildScb[23] & 0x10) != 0 )
      return 0;
  }
  return 1;
}
