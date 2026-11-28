/*
 * XREFs of WfpVpnNrptDpcHandler @ 0x1C014C880
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     RoReferenceEx @ 0x1C00784E4 (RoReferenceEx.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1C014A23C (WfpDecrementTriggerCountAndQ.c)
 */

void __fastcall WfpVpnNrptDpcHandler(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  bool v7; // zf
  __int64 v8; // r9
  _DWORD v9[18]; // [rsp+20h] [rbp-48h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+78h] [rbp+10h] BYREF

  v9[0] = 0;
  memset(&v9[2], 0, 0x38uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v10);
  v6 = MEMORY[0xFFFFF78000000008];
  v7 = DeferredContext[208] == 0;
  DeferredContext[176] = 0;
  if ( !v7 && !DeferredContext[209] )
  {
    if ( v6 - nrptLookupTimestamp < -nrptIdleTime.QuadPart )
    {
      if ( RoReferenceEx((volatile signed __int32 *)DeferredContext + 45) )
      {
        KeSetTimer(
          (PKTIMER)(DeferredContext + 48),
          (LARGE_INTEGER)(nrptIdleTime.QuadPart + v8),
          (PKDPC)(DeferredContext + 112));
        DeferredContext[176] = 1;
      }
    }
    else
    {
      v9[0] = 8;
      if ( nrptRefCount == 1 )
      {
        nrptRefCount = 0;
        WfpDecrementTriggerCountAndQ(v5, (__int64)v9, 1);
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v10);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeferredContext + 45, 0xFFFFFFFE) == 3 )
    KeSetEvent((PRKEVENT)(DeferredContext + 184), 0, 0);
}
