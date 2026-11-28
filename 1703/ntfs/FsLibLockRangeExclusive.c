/*
 * XREFs of FsLibLockRangeExclusive @ 0x1C001D158
 * Callers:
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 * Callees:
 *     FsLibInsertWaitingLock @ 0x1C0001C9C (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0001D50 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C001D270 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C001D2F0 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C001D370 (FsLibPrivateInitializeRangeLock.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

__int64 __fastcall FsLibLockRangeExclusive(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r15
  KSPIN_LOCK *v9; // rbx
  __int64 result; // rax
  KIRQL v11; // si
  _QWORD *v12; // rax
  KIRQL v13; // si
  KSPIN_LOCK *v14; // rcx
  unsigned int inserted; // edi
  KIRQL v16; // al
  bool v17; // zf
  KIRQL v18[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19[2]; // [rsp+38h] [rbp-18h] BYREF

  v5 = a2 + a3 - 1;
  if ( v5 < a2 && a3 )
    return 3221225889LL;
  v9 = *a1;
  if ( !*a1 )
  {
    result = FsLibPrivateInitializeRangeLock();
    if ( (int)result < 0 )
      return result;
    v9 = *a1;
  }
  v19[0] = a2;
  v19[1] = v5;
  if ( !v9[2] )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(v9);
    if ( !v9[2] )
    {
      v12 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
      v9[2] = (KSPIN_LOCK)v12;
      if ( !v12 )
      {
        KeReleaseSpinLock(v9, v11);
        return 3221225626LL;
      }
      v12[1] = 0LL;
      *(_QWORD *)v9[2] = 0LL;
    }
    KeReleaseSpinLock(v9, v11);
  }
  if ( !v9[3] || (a4 & 2) != 0 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(v9);
    v18[0] = v13;
LABEL_12:
    v14 = v9;
    goto LABEL_13;
  }
  v16 = KeAcquireSpinLockRaiseToDpc(v9);
  v17 = v9[3] == 0;
  v13 = v16;
  v18[0] = v16;
  v14 = v9;
  if ( !v17 )
  {
    if ( !FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v9, v19, a4) )
      goto LABEL_23;
    goto LABEL_12;
  }
LABEL_13:
  if ( !(unsigned __int8)FsLibPrivateCheckForExclusiveRangeLockAccess(v14) )
  {
LABEL_23:
    if ( a4 < 0 )
      return FsLibInsertWaitingLock(v9, (__int64)v19, a4 | 1u, v18, a5);
    inserted = -1073741739;
    goto LABEL_15;
  }
  inserted = FsLibPrivateInsertRangeLockExclusive(v9, v19, a5);
LABEL_15:
  KeReleaseSpinLock(v9, v13);
  return inserted;
}
