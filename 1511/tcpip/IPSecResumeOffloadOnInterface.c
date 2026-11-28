/*
 * XREFs of IPSecResumeOffloadOnInterface @ 0x1C0090E30
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0090DA0 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     IPSecDeRefItomIf @ 0x1C0090EB8 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C0090F08 (IPSecSearchItomInterfaceOnLuid.c)
 */

void __fastcall IPSecResumeOffloadOnInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
  v2 = IPSecSearchItomInterfaceOnLuid(a1);
  v8 = v2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    ++gIPSecIfdbEpoch;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
    v4 = v8;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 16), &LockHandle);
    *(_DWORD *)(v4 + 108) = gIPSecIfdbEpoch;
    *(_DWORD *)(v4 + 112) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IPSecDeRefItomIf(v5, &v8);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, (int)"IPSecResumeOffloadOnInterface", -1073741823);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock, &v7);
  }
}
