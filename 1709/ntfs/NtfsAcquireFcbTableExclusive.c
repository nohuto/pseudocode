/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C00C4A8C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, struct _ERESOURCE *a2)
{
  return ExAcquireResourceExclusiveLite(a2 + 6, 1u);
}
