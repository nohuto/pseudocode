/*
 * XREFs of UdpCloseEndpoint @ 0x1C0009968
 * Callers:
 *     UdpTlProviderCloseEndpoint @ 0x1C0009960 (UdpTlProviderCloseEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     UdpTlProviderMessage @ 0x1C0078140 (UdpTlProviderMessage.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0079E60 (UdpCreateEndpointWorkQueueRoutine.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1C00ADD70 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0136820 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     InetLeavePathAf @ 0x1C001C12C (InetLeavePathAf.c)
 *     InetDereferenceNextHopAf @ 0x1C001C3C0 (InetDereferenceNextHopAf.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqp @ 0x1C0135FBC (Template_qbqp.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C0136490 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x1C0136AAC (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x1C013739C (UdpScheduleNotificationChannelTeardownRequest.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v2; // rbp
  __int64 v5; // rdx
  int v6; // ecx
  KIRQL v7; // r14
  _BOOL8 v8; // rdx
  ADDRESS_FAMILY v9; // si
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // rdx
  int v15; // ecx
  int v16; // eax
  __int64 v17; // rdi
  signed __int32 v18; // edx
  __int64 v19; // rcx
  _BYTE v21[96]; // [rsp+E0h] [rbp+E0h] BYREF

  v2 = (unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL;
  KeAcquireInStackQueuedSpinLock(
    (PKSPIN_LOCK)a1,
    (PKLOCK_QUEUE_HANDLE)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 32));
  while ( *(_DWORD *)(a1 + 8) )
    ;
  v6 = Microsoft_Windows_TCPIPEnableBits;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    v7 = KfRaiseIrql(2u);
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
    {
      v8 = ((*(_DWORD *)(a1 + 20) >> 5) & 1) != 0;
      if ( ((*(_DWORD *)(a1 + 20) >> 5) & 1) != 0 )
        v9 = 23;
      else
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
      v10 = *(unsigned __int16 *)(a1 + 120);
      v11 = *(_QWORD *)(a1 + 96);
      v12 = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
      *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v12, v8, v11, v10);
      v13 = SOCKADDR_SIZE(v9);
      Template_qbqp(v15, (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND, v2 + 56, v13, v14, 0, a1);
    }
    KeLowerIrql(v7);
  }
  else if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
  {
    *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
    *(_QWORD *)(((unsigned __int64)v21 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = a1;
    Template_qbqp(v6, (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND, v2 + 72, 0, 0LL, 0, a1);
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
  v16 = *(_DWORD *)(a1 + 20);
  if ( (v16 & 4) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 20) = v16 & 0xFFFFFFFB;
    if ( v17 )
    {
      if ( (*(_DWORD *)(v17 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v17 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v17, a1) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, (PKLOCK_QUEUE_HANDLE)(v2 + 8));
        while ( *(_DWORD *)(v17 + 8) )
          ;
        *(_QWORD *)v2 = v17 + 104;
        while ( 1 )
        {
          v18 = **(_DWORD **)v2;
          if ( (v18 & 1) == 0 )
            break;
          if ( v18 == _InterlockedCompareExchange(*(volatile signed __int32 **)v2, v18 & 0xFFFFFFFE, v18) )
          {
            if ( (v18 & 0xFFFFFFFC) == 0 )
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 16LL))(*(_QWORD *)(*(_QWORD *)v2 + 8LL));
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v2 + 8));
      }
    }
    if ( *(_QWORD *)(a1 + 136) )
    {
      LOBYTE(v5) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v5);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock((PKLOCK_QUEUE_HANDLE)(v2 + 32));
  if ( *(_QWORD *)(a1 + 256) )
  {
    InetDereferenceNextHopAf(*(_QWORD *)(a1 + 264));
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 240) )
  {
    InetLeavePathAf(*(_QWORD *)(a1 + 264));
    v19 = *(_QWORD *)(a1 + 264);
    if ( v19 != *(_QWORD *)(a1 + 104) )
      InetDereferenceAf(v19);
    *(_QWORD *)(a1 + 240) = 0LL;
    *(_QWORD *)(a1 + 264) = 0LL;
  }
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 160);
  }
  else
  {
    *(_QWORD *)(a1 + 160) = 0LL;
    UdpCloseEndpointWorkQueueRoutine();
  }
  return 259LL;
}
