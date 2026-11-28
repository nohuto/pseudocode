/*
 * XREFs of UdpCloseEndpoint @ 0x1C003BA3C
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0011A7C (UdpCreateEndpoint.c)
 *     UdpTlProviderCloseEndpoint @ 0x1C003BA30 (UdpTlProviderCloseEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C007A500 (UdpTlProviderMessage.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C00A16F0 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0134BB0 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0134C30 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     InetLeavePathAf @ 0x1C003F134 (InetLeavePathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C003F164 (InetDereferenceNextHopAf.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     UdpUnbindEndpoint @ 0x1C00C0BE8 (UdpUnbindEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpGetPortPool @ 0x1C01342FC (UdpGetPortPool.c)
 *     Template_qbqp @ 0x1C0134554 (Template_qbqp.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C0134FF8 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C01359E8 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     InetReleasePortReservationsByKey @ 0x1C01A0780 (InetReleasePortReservationsByKey.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  KIRQL v5; // r14
  _BOOL8 v6; // rdx
  ADDRESS_FAMILY v7; // si
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rcx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // eax
  __int64 v15; // rdi
  signed __int32 v16; // edx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rcx
  unsigned int *v21; // rax
  struct _ERESOURCE *PortPool; // rax
  volatile signed __int32 *v24; // [rsp+40h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+60h] [rbp-48h] BYREF
  _QWORD v27[2]; // [rsp+78h] [rbp-30h] BYREF
  _QWORD v28[2]; // [rsp+88h] [rbp-20h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &v26);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v5 = KfRaiseIrql(2u);
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v6 = ((*(_DWORD *)(a1 + 20) >> 5) & 1) != 0;
      if ( ((*(_DWORD *)(a1 + 20) >> 5) & 1) != 0 )
        v7 = 23;
      else
        v7 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
      v8 = *(unsigned __int16 *)(a1 + 120);
      v9 = *(_QWORD *)(a1 + 96);
      v10 = *(_QWORD *)(a1 + 32);
      v27[1] = 0LL;
      v27[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v10, v6, v9, v8);
      v11 = SOCKADDR_SIZE(v7);
      Template_qbqp(v13, (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND, (unsigned int)v27, v11, v12, 0, a1);
    }
    KeLowerIrql(v5);
  }
  else if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v28[1] = 0LL;
    v28[0] = a1;
    Template_qbqp(
      Microsoft_Windows_TCPIPEnableBits,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v28,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 168) = *a2;
    *(_QWORD *)(a1 + 176) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  v14 = *(_DWORD *)(a1 + 20);
  if ( (v14 & 4) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v14 & 0xFFFFFFFB;
    if ( v15 )
    {
      if ( (*(_DWORD *)(v15 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v15, a1, 4LL) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v15, &LockHandle);
        while ( *(_DWORD *)(v15 + 8) )
          ;
        v24 = (volatile signed __int32 *)(v15 + 104);
        while ( 1 )
        {
          v16 = *v24;
          if ( (*v24 & 1) == 0 )
            break;
          if ( v16 == _InterlockedCompareExchange(v24, v16 & 0xFFFFFFFE, v16) )
          {
            if ( (v16 & 0xFFFFFFFC) == 0 )
              (*(void (__fastcall **)(_QWORD))(v15 + 120))(*(_QWORD *)(v15 + 112));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
    if ( *(_QWORD *)(a1 + 136) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v26);
  if ( *(_QWORD *)(a1 + 256) )
  {
    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 264));
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 240) )
  {
    InetLeavePathAf(*(_QWORD *)(a1 + 264));
    v20 = *(_QWORD *)(a1 + 264);
    if ( v20 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v20, v17, v18, v19);
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 264) = 0LL;
  }
  if ( !KeGetCurrentIrql() )
  {
    if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
      UdpUnbindEndpoint(a1);
    v21 = *(unsigned int **)(a1 + 72);
    if ( v21 )
    {
      PortPool = (struct _ERESOURCE *)UdpGetPortPool(*v21);
      InetReleasePortReservationsByKey(PortPool);
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 160);
    }
    else
    {
      *(_QWORD *)(a1 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine();
    }
  }
  return 259LL;
}
