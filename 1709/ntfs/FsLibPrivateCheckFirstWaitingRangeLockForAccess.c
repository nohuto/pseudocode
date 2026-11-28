/*
 * XREFs of FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0056CD4
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C00023A8 (FsLibLockRangeExclusive.c)
 *     FsLibLockRangeShared @ 0x1C0002624 (FsLibLockRangeShared.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0056D04 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x1C0056BF0 (AreRangeLocksOverlapping.c)
 */

bool __fastcall FsLibPrivateCheckFirstWaitingRangeLockForAccess(__int64 a1, __int64 *a2, unsigned __int8 a3)
{
  __int64 v3; // r9
  bool result; // al

  v3 = *(_QWORD *)(a1 + 24);
  result = 1;
  if ( ((a3 | *(_BYTE *)(v3 + 36)) & 1) != 0 )
    return AreRangeLocksOverlapping(*(__int64 **)(v3 + 40), a2) == 0;
  return result;
}
