/*
 * XREFs of AreRangeLocksOverlapping @ 0x1C00019F0
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0001920 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0001D50 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C001D324 (FsLibPrivateSearchArrayForRange.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall AreRangeLocksOverlapping(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *a1;
  v3 = *a2;
  if ( *a2 <= *a1 )
  {
    if ( v2 <= a2[1] )
      return 1LL;
    if ( v3 < v2 )
      return 0LL;
  }
  return v3 <= a1[1];
}
