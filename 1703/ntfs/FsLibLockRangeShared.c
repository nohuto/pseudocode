/*
 * XREFs of FsLibLockRangeShared @ 0x1C001D3F4
 * Callers:
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 * Callees:
 *     FsLibInsertWaitingLock @ 0x1C0001C9C (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0001D50 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibPrivateSearchArrayForRange @ 0x1C001D324 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C001D370 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C001D578 (FsLibPrivateInsertRangeLockShared.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

__int64 __fastcall FsLibLockRangeShared(KSPIN_LOCK **a1, unsigned __int64 a2, __int64 a3, int a4, __int64 a5)
{
  unsigned __int64 v5; // r15
  KSPIN_LOCK *v9; // rbx
  KIRQL v10; // di
  unsigned int inserted; // esi
  __int64 result; // rax
  KIRQL v13; // di
  _QWORD *v14; // rax
  KIRQL v15; // al
  bool v16; // zf
  KIRQL v17[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18[2]; // [rsp+38h] [rbp-18h] BYREF

  v5 = a2 + a3 - 1;
  if ( v5 < a2 && a3 )
    return 3221225889LL;
  v9 = *a1;
  if ( *a1 )
  {
LABEL_3:
    v18[0] = a2;
    v18[1] = v5;
    if ( !v9[1] )
    {
      v13 = KeAcquireSpinLockRaiseToDpc(v9);
      if ( !v9[1] )
      {
        v14 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v9[1] = (KSPIN_LOCK)v14;
        if ( !v14 )
        {
          KeReleaseSpinLock(v9, v13);
          return 3221225626LL;
        }
        v14[1] = 0LL;
        *(_QWORD *)v9[1] = 0LL;
      }
      KeReleaseSpinLock(v9, v13);
    }
    if ( !v9[3] || (a4 & 2) != 0 )
    {
      v10 = KeAcquireSpinLockRaiseToDpc(v9);
      v17[0] = v10;
    }
    else
    {
      v15 = KeAcquireSpinLockRaiseToDpc(v9);
      v16 = v9[3] == 0;
      v10 = v15;
      v17[0] = v15;
      if ( !v16 && !FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v9, v18, a4) )
        goto LABEL_19;
    }
    if ( FsLibPrivateSearchArrayForRange((_QWORD *)v9[2], v18) )
    {
      inserted = FsLibPrivateInsertRangeLockShared(v9, v18, a5);
LABEL_8:
      KeReleaseSpinLock(v9, v10);
      return inserted;
    }
LABEL_19:
    if ( a4 < 0 )
      return FsLibInsertWaitingLock(v9, (__int64)v18, a4, v17, a5);
    inserted = -1073741739;
    goto LABEL_8;
  }
  result = FsLibPrivateInitializeRangeLock(a1);
  if ( (int)result >= 0 )
  {
    v9 = *a1;
    goto LABEL_3;
  }
  return result;
}
