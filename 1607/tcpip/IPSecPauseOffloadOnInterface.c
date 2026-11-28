/*
 * XREFs of IPSecPauseOffloadOnInterface @ 0x1C00AE168
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00A9540 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     IPSecDeRefItomIf @ 0x1C00ACF58 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C00ACFA8 (IPSecSearchItomInterfaceOnLuid.c)
 */

void __fastcall IPSecPauseOffloadOnInterface(__int64 *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rcx
  __int64 *v4; // rbx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v8; // [rsp+60h] [rbp+18h] BYREF

  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
  v2 = IPSecSearchItomInterfaceOnLuid(a1);
  v8 = v2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v2 + 6);
    ++gIPSecIfdbEpoch;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
    v4 = v8;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 2, &LockHandle);
    *((_DWORD *)v4 + 27) = gIPSecIfdbEpoch;
    *((_DWORD *)v4 + 28) = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IPSecDeRefItomIf(v5, (__int64)&v8);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, (int)"IPSecPauseOffloadOnInterface", -1073741275);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
  }
}
