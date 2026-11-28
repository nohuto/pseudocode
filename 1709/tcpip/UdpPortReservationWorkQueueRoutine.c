/*
 * XREFs of UdpPortReservationWorkQueueRoutine @ 0x1C013C060
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x1C00739D4 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     InetVerifyAccessToPortReservation @ 0x1C00A8720 (InetVerifyAccessToPortReservation.c)
 *     AcquirePortReservationWithFlags @ 0x1C00A8C64 (AcquirePortReservationWithFlags.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetReleasePortReservation @ 0x1C01B2FB4 (InetReleasePortReservation.c)
 */

__int64 __fastcall UdpPortReservationWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // r12
  int v4; // eax
  __int64 v5; // rsi
  __int16 *v6; // rcx
  unsigned __int16 v7; // bp
  PERESOURCE *CompartmentContext; // rax
  signed int v9; // ebx
  __int64 v10; // rdx
  PERESOURCE *v11; // rax
  __int64 v12; // rbp
  PERESOURCE *v13; // rax
  __int64 result; // rax
  __int16 v15; // [rsp+70h] [rbp+8h] BYREF
  __int64 v16; // [rsp+78h] [rbp+10h] BYREF

  do
  {
    v2 = a1;
    v3 = 0LL;
    a1 = (_QWORD *)*a1;
    v4 = *((_DWORD *)v2 + 8);
    v5 = v2[1];
    if ( v4 == -1744830364 )
    {
      if ( v2[6] < 4uLL || v2[8] < 0x10uLL )
        goto LABEL_10;
      v6 = (__int16 *)v2[5];
      v16 = 0LL;
      v7 = v6[1];
      v15 = *v6;
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                           (KSPIN_LOCK *)UdpCompartmentSet,
                                           **(_DWORD **)(v5 + 72));
      v9 = AcquirePortReservationWithFlags(
             *CompartmentContext,
             &v15,
             v7,
             v5,
             *(PEPROCESS *)(v5 + 40),
             (__int64)&v16,
             2u);
      if ( v9 >= 0 )
      {
        v10 = v2[7];
        v3 = 16LL;
        *(_WORD *)v10 = v15;
        *(_QWORD *)(v10 + 8) = v16;
        *(_WORD *)(v10 + 2) = v7;
      }
    }
    else
    {
      if ( v4 == -1744830363 )
      {
        if ( v2[6] >= 8uLL )
        {
          v11 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, **(_DWORD **)(v5 + 72));
          v9 = (unsigned __int8)InetReleasePortReservation(*v11) == 0 ? 0xC000000D : 0;
          goto LABEL_17;
        }
LABEL_10:
        v9 = -1073741306;
        goto LABEL_17;
      }
      if ( v2[6] < 8uLL )
        goto LABEL_10;
      v12 = *(_QWORD *)v2[5];
      if ( !v12
        || (v13 = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)UdpCompartmentSet, **(_DWORD **)(v5 + 72)),
            v9 = InetVerifyAccessToPortReservation(*v13, v12, *(_QWORD *)(v5 + 40)),
            v9 >= 0) )
      {
        KeWaitForSingleObject((PVOID)(v5 + 280), Executive, 0, 0, 0LL);
        if ( (*(_DWORD *)(v5 + 20) & 1) != 0 )
        {
          v9 = -1073741256;
        }
        else
        {
          *(_QWORD *)(v5 + 224) = v12;
          v9 = 0;
        }
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 280), 0, 1, 0);
      }
    }
LABEL_17:
    ((void (__fastcall *)(_QWORD, _QWORD, __int64))v2[2])(v2[3], (unsigned int)v9, v3);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 16), 0xFFFFFFFF) == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v5 + 160);
      }
      else
      {
        *(_QWORD *)(v5 + 160) = 0LL;
        UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v5 + 160));
      }
    }
    result = FsbFree(v2);
  }
  while ( a1 );
  return result;
}
