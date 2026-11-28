/*
 * XREFs of FsLibPrivateCheckWaitingRangeLocks @ 0x1C0001920
 * Callers:
 *     FsLibUnlockRangeShared @ 0x1C001D5F8 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x1C001D708 (FsLibUnlockRangeExclusive.c)
 * Callees:
 *     AreRangeLocksOverlapping @ 0x1C00019F0 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0001D50 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C001D270 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C001D2F0 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C001D324 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C001D578 (FsLibPrivateInsertRangeLockShared.c)
 */

void __fastcall FsLibPrivateCheckWaitingRangeLocks(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v3; // rbp
  __int64 v5; // rbx
  __int64 *v6; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // r10
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // r8
  int inserted; // eax

  v3 = a2 + 3;
  v5 = a2[3];
  v6 = a2 + 3;
  while ( v5 )
  {
    if ( (unsigned __int8)AreRangeLocksOverlapping(a3, *(_QWORD *)(v5 + 40))
      && ((v11 = *(_BYTE *)(v5 + 36), (v11 & 2) != 0)
       || *v3 == v5
       || (LOBYTE(v10) = *(_BYTE *)(v5 + 36),
           (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(a2, v9, v10)))
      && ((v11 & 1) != 0
        ? (v12 = FsLibPrivateCheckForExclusiveRangeLockAccess(a2))
        : (v12 = FsLibPrivateSearchArrayForRange(a2[2])),
          v12) )
    {
      v14 = *(_QWORD *)(v5 + 48);
      if ( (*(_BYTE *)(v5 + 36) & 1) != 0 )
        inserted = FsLibPrivateInsertRangeLockExclusive(a1, v13, v14);
      else
        inserted = FsLibPrivateInsertRangeLockShared(a1, v13, v14);
      *(_DWORD *)(v5 + 32) = inserted;
      *v6 = *(_QWORD *)v5;
      if ( v5 == a2[4] )
        a2[4] = v6;
      KeSetEvent((PRKEVENT)(v5 + 8), 0, 0);
    }
    else
    {
      v6 = (__int64 *)v5;
    }
    v5 = *v6;
  }
}
