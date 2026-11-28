/*
 * XREFs of FsLibInsertWaitingLock @ 0x1C0056C18
 * Callers:
 *     FsLibLockRangeExclusive @ 0x1C00023A8 (FsLibLockRangeExclusive.c)
 *     FsLibLockRangeShared @ 0x1C0002624 (FsLibLockRangeShared.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FsLibInsertWaitingLock(PKSPIN_LOCK SpinLock, __int64 a2, char a3, KIRQL *a4, __int64 a5)
{
  bool v9; // zf
  KIRQL v10; // dl
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  struct _KEVENT Event; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+50h] [rbp-20h]
  char v15; // [rsp+54h] [rbp-1Ch]
  __int64 v16; // [rsp+58h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-10h]

  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v12 = 0LL;
  v14 = 0;
  v9 = SpinLock[3] == 0;
  v17 = a5;
  v16 = a2;
  v15 = a3;
  if ( v9 )
    SpinLock[3] = (KSPIN_LOCK)&v12;
  else
    *(_QWORD *)SpinLock[4] = &v12;
  v10 = *a4;
  SpinLock[4] = (KSPIN_LOCK)&v12;
  KeReleaseSpinLock(SpinLock, v10);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  return v14;
}
