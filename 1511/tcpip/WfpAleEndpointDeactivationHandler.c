/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x1C005A4FC
 * Callers:
 *     TcpRemoveTcb @ 0x1C005C2C4 (TcpRemoveTcb.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C0067100 (UdpTlProviderCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C007BBA4 (TcpCloseListener.c)
 *     RawCloseEndpoint @ 0x1C009F354 (RawCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C012DF08 (UdpCloseEndpoint.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C005B1EC (AleNotifyEndpointDeactivate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, unsigned int a2, __int64 a3)
{
  signed __int32 v4; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+60h] [rbp+18h]

  if ( (*(_DWORD *)(a3 + 32) & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 320) + 24LL) + 36LL));
  if ( a2 - 3 > 2 || (unsigned int)AleNotifyEndpointDeactivate(a3, a1, a2) != 259 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    v6 = (volatile signed __int32 *)(a3 + 104);
    while ( 1 )
    {
      v4 = *v6;
      if ( (*v6 & 1) == 0 )
        break;
      if ( v4 == _InterlockedCompareExchange(v6, v4 & 0xFFFFFFFE, v4) )
      {
        if ( (v4 & 0xFFFFFFFC) == 0 && (v4 & 2) != 1 )
          (*(void (__fastcall **)(_QWORD))(a3 + 120))(*(_QWORD *)(a3 + 112));
        break;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
