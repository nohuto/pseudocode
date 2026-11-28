/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C000253C
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C00023A8 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0056D04 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     FsLibPrivateSearchArrayForRange @ 0x1C000256C (FsLibPrivateSearchArrayForRange.c)
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1)
{
  if ( (unsigned __int8)FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 16)) )
    return FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 8));
  else
    return 0;
}
