/*
 * XREFs of NtfsAcquireFcbTableExclusive @ 0x1C00C2630
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireFcbTableExclusive(__int64 a1, struct _ERESOURCE *a2)
{
  return ExAcquireResourceExclusiveLite(a2 + 6, 1u);
}
