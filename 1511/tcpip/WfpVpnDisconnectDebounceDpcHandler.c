/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C0143A80
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C014449C (WfpVpnQueueDisconnectWorkItem.c)
 */

void __fastcall WfpVpnDisconnectDebounceDpcHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // r9
  struct _LOCK_STATE_EX v5[5]; // [rsp+20h] [rbp-58h] BYREF
  _DWORD v6[18]; // [rsp+30h] [rbp-48h] BYREF

  v6[0] = 0;
  memset(&v6[2], 0, 0x38uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, v5);
  byte_1C01C21E1 = 0;
  if ( !byte_1C01C21E0 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C01C21E8 < -stru_1C01C2910.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C01BFF70) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C01C2910.QuadPart + v4), &::Dpc);
        byte_1C01C21E1 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem() )
    {
      v6[0] = 12;
      FwppLogVpnEvent(v6);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v5);
  _InterlockedExchangeAdd(&dword_1C01BFF70, 0xFFFFFFFE);
}
