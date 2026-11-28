/*
 * XREFs of IPSecResumeOffloadOnInterface @ 0x1C000BBDC
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C000B7D0 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C000BC98 (IPSecDeRefItomIf.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x1C000BCEC (IPSecSearchItomInterfaceOnLuid.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IPSecResumeOffloadOnInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF
  __int64 v10; // [rsp+60h] [rbp+18h] BYREF

  WfpAcquireFastWriteLock(&gItomIfdbLock, &LockState);
  v2 = IPSecSearchItomInterfaceOnLuid(a1);
  v10 = v2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    ++gIPSecIfdbEpoch;
    if ( gWfpPerProContext )
    {
      v4 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v4 == 4 )
        *v4 = 0;
    }
    NdisReleaseRWLock(gItomIfdbLock, &LockState);
    v5 = v10;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 16), &LockHandle);
    *(_DWORD *)(v5 + 108) = gIPSecIfdbEpoch;
    *(_DWORD *)(v5 + 112) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return IPSecDeRefItomIf(v6, &v10);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, "IPSecResumeOffloadOnInterface", 3221225473LL);
    return WfpReleaseFastWriteLock(&gItomIfdbLock, &LockState);
  }
}
