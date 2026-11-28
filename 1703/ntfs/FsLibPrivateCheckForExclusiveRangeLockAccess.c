/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C001D2F0
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0001920 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibLockRangeExclusive @ 0x1C001D158 (FsLibLockRangeExclusive.c)
 * Callees:
 *     FsLibPrivateSearchArrayForRange @ 0x1C001D324 (FsLibPrivateSearchArrayForRange.c)
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1)
{
  if ( (unsigned __int8)FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 16)) )
    return FsLibPrivateSearchArrayForRange(*(_QWORD *)(a1 + 8));
  else
    return 0;
}
