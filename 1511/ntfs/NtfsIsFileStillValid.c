/*
 * XREFs of NtfsIsFileStillValid @ 0x1C0149220
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 */

char __fastcall NtfsIsFileStillValid(__int64 a1)
{
  __int64 v1; // rdx
  _QWORD *NextChildScb; // rax

  v1 = 0LL;
  do
  {
    NextChildScb = NtfsGetNextChildScb(a1, v1, 0);
    v1 = (__int64)NextChildScb;
    if ( !NextChildScb )
      return 1;
  }
  while ( (NextChildScb[62] & 0x40) == 0 || (NextChildScb[23] & 0x10) == 0 );
  return 0;
}
