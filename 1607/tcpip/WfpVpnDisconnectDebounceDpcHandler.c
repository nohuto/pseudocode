/*
 * XREFs of WfpVpnDisconnectDebounceDpcHandler @ 0x1C014D070
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpVpnQueueDisconnectWorkItem @ 0x1C014DA8C (WfpVpnQueueDisconnectWorkItem.c)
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
  byte_1C01D3719 = 0;
  if ( !byte_1C01D3718 && !globalTriggerCount && vpnConnected )
  {
    if ( MEMORY[0xFFFFF78000000008] - qword_1C01D3720 < -stru_1C01D37E0.QuadPart )
    {
      if ( RoReferenceEx(&dword_1C01D1470) )
      {
        KeSetTimer(&Timer, (LARGE_INTEGER)(stru_1C01D37E0.QuadPart + v4), &::Dpc);
        byte_1C01D3719 = 1;
      }
    }
    else if ( !WfpVpnQueueDisconnectWorkItem() )
    {
      v6[0] = 12;
      FwppLogVpnEvent(v6);
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, v5);
  _InterlockedExchangeAdd(&dword_1C01D1470, 0xFFFFFFFE);
}
