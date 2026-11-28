/*
 * XREFs of IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C01FF8EC
 * Callers:
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x1C01FF608 (IPSecGetFilterFromNLTLInfo.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C020D0F0 (IPsecGetIndexingFilterFromOutboundContext.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

void __fastcall IPsecGetSpecificTuplesFromEndptIfAvail(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  if ( a1 )
  {
    RtlAcquireWriteLock(a1, &LockHandle);
    v6 = *(_DWORD *)(a1 + 172);
    if ( !v6 )
      v6 = *(unsigned __int16 *)(a1 + 176);
    if ( v6 )
    {
      *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 172);
      *(_WORD *)(a2 + 56) = *(_WORD *)(a1 + 176);
      *a3 = 1;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
