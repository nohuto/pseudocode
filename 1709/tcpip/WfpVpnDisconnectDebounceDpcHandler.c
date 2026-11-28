/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C0156C40
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C0157690 (WfpVpnQueueDisconnectWorkItem.c)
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
  byte_1C01FAAF1 = 0;
  if ( !byte_1C01FAAF0 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C01FAAF8 < -stru_1C01FABE0.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C01F8750) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C01FABE0.QuadPart + v4), &::Dpc);
        byte_1C01FAAF1 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem() )
    {
      v6[0] = 12;
      FwppLogVpnEvent(v6);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v5);
  _InterlockedExchangeAdd(&dword_1C01F8750, 0xFFFFFFFE);
}
