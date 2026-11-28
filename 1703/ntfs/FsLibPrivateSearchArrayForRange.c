/*
 * XREFs of FsLibPrivateSearchArrayForRange @ 0x1C001D324
 * Callers:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0001920 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C001D2F0 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibLockRangeShared @ 0x1C001D3F4 (FsLibLockRangeShared.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x1C00019F0 (AreRangeLocksOverlapping.c)
 */

char __fastcall FsLibPrivateSearchArrayForRange(_QWORD *a1, __int64 *a2)
{
  _QWORD *v2; // r9
  unsigned __int64 i; // r10
  __int64 v5; // rax
  __int64 v7; // r10
  char v8; // r11

  v2 = a1;
  if ( a1 )
  {
    while ( 2 )
    {
      for ( i = v2[1]; _BitScanForward64((unsigned __int64 *)&v5, i); i = v7 & ~(1LL << v8) )
      {
        if ( AreRangeLocksOverlapping(&v2[2 * v5 + 2], a2) )
          return 0;
      }
      v2 = (_QWORD *)*v2;
      if ( v2 )
        continue;
      break;
    }
  }
  return 1;
}
