/*
 * XREFs of IdpProcessStateLookup @ 0x1C023E948
 * Callers:
 *     IdpProcessInboundEspPacket @ 0x1C0240530 (IdpProcessInboundEspPacket.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0240704 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundPacket @ 0x1C024087C (IdpProcessOutboundPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0240990 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAcquireFastReadLock @ 0x1C009FC00 (WfpAcquireFastReadLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpGetTickCount @ 0x1C0164E18 (WfpGetTickCount.c)
 *     IdpCreateStateEntry @ 0x1C018F52C (IdpCreateStateEntry.c)
 *     IdpGetStateEntry @ 0x1C018FA10 (IdpGetStateEntry.c)
 */

__int64 __fastcall IdpProcessStateLookup(unsigned __int8 *a1, _QWORD *a2, unsigned int a3, _DWORD *a4, int a5, int a6)
{
  __int64 v10; // rbx
  int v11; // edi
  volatile __int64 *StateEntry; // r9
  unsigned __int64 TickCount; // rax
  __int64 v14; // rcx
  struct _LOCK_STATE_EX v16[13]; // [rsp+30h] [rbp-28h] BYREF

  v10 = 0LL;
  v11 = 0;
  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
  StateEntry = (volatile __int64 *)IdpGetStateEntry((__int64)a1, a2);
  if ( StateEntry )
  {
    if ( a6 )
    {
      TickCount = WfpGetTickCount();
      _InterlockedExchange64(StateEntry + 29, TickCount);
    }
    v11 = 1;
    if ( a3 == 1 )
      _InterlockedAdd64(StateEntry + 32, 1uLL);
    else
      _InterlockedAdd64(StateEntry + 33, 1uLL);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
  if ( !v11 )
  {
    if ( a5 )
    {
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
      if ( !IdpGetStateEntry((__int64)a1, a2) )
      {
        v10 = IdpCreateStateEntry(a1, a2, a3, a4);
        if ( !v10 )
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
          return v10;
        }
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpTableLock, v16);
    }
    else
    {
      v10 = WfpReportAppErrorAsNtStatus(v14, (int)"IdpProcessStateLookup", -1070170109);
    }
    if ( v10 )
      WfpReportError(v10, (int)"IdpProcessStateLookup");
  }
  return v10;
}
