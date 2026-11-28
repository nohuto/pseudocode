/*
 * XREFs of FsLibUnlockRangeExclusive @ 0x1C001D708
 * Callers:
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 *     FsLibUnlockRange @ 0x1C0053560 (FsLibUnlockRange.c)
 * Callees:
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0001920 (FsLibPrivateCheckWaitingRangeLocks.c)
 *     FsLibPrivateUnlockRange @ 0x1C001D7A0 (FsLibPrivateUnlockRange.c)
 */

__int64 __fastcall FsLibUnlockRangeExclusive(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  KIRQL v4; // si
  int v5; // edi
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  if ( *(_QWORD *)(*a1 + 16) )
  {
    v7[0] = a2;
    v7[1] = a2 + a3 - 1;
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
    v5 = FsLibPrivateUnlockRange(*(PVOID *)(v3 + 16));
    if ( v5 == -1073741698 )
    {
      if ( !*(_QWORD *)(v3 + 24) )
      {
LABEL_6:
        KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
        return (unsigned int)v5;
      }
      FsLibPrivateCheckWaitingRangeLocks(v3, (_QWORD *)v3, (__int64)v7);
    }
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)(v3 + 24) )
        FsLibPrivateCheckWaitingRangeLocks(v3, (_QWORD *)v3, (__int64)v7);
    }
    goto LABEL_6;
  }
  return 3221225598LL;
}
