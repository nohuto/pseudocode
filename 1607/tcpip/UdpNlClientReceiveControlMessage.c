/*
 * XREFs of UdpNlClientReceiveControlMessage @ 0x1C0028930
 * Callers:
 *     <none>
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     InetInspectReceiveControlMessage @ 0x1C0028AD8 (InetInspectReceiveControlMessage.c)
 *     InetLookupPortEndpoint @ 0x1C0028DF4 (InetLookupPortEndpoint.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C00BCBC0 (InetMapIcmpTypeCodeToStatusAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpNlClientReceiveControlMessage(__int64 *a1)
{
  KIRQL v2; // al
  __int64 v3; // rbp
  KIRQL v4; // si
  __int64 i; // rbx
  __int64 v6; // rax
  struct _NET_BUFFER *v7; // rdi
  unsigned __int16 *DataBuffer; // r14
  _QWORD *CompartmentContext; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // edx
  __int64 v18; // rcx
  int v19; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v20; // [rsp+38h] [rbp-50h]
  _BYTE v21[32]; // [rsp+40h] [rbp-48h] BYREF

  v2 = KfRaiseIrql(2u);
  v3 = *a1;
  v4 = v2;
  for ( i = a1[1]; i; i = *(_QWORD *)i )
  {
    v6 = *(_QWORD *)(i + 8);
    v7 = *(struct _NET_BUFFER **)(v6 + 8);
    if ( v7->DataLength < 8 )
      goto LABEL_13;
    DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v7, 8u, 0LL, 1u, 0);
    if ( *(_DWORD *)(v7->Link.Region + 40) - v7->CurrentMdlOffset < 8 )
    {
      v6 = *(_QWORD *)(i + 8);
LABEL_13:
      *(_DWORD *)(v6 + 140) = -1073741250;
      continue;
    }
    CompartmentContext = (_QWORD *)InetGetCompartmentContext(
                                     UdpCompartmentSet,
                                     ***(_DWORD ***)(*(_QWORD *)(i + 32) + 8LL));
    v10 = InetLookupPortEndpoint(*CompartmentContext, *DataBuffer, v3, *(_QWORD *)(i + 32), 1);
    v11 = v10;
    if ( v10 )
    {
      if ( (unsigned int)InetInspectReceiveControlMessage(
                           *(_QWORD *)(v10 - 48),
                           *(unsigned __int16 *)(v3 + 24),
                           17,
                           *DataBuffer,
                           DataBuffer[1],
                           i) )
      {
        v12 = *(unsigned __int8 *)(i + 153);
        v13 = *(unsigned __int8 *)(i + 152);
        v20 = 0LL;
        v14 = InetMapIcmpTypeCodeToStatusAf(v3, v13, v12);
        v15 = *(_QWORD *)(v11 - 80);
        v16 = *(_QWORD *)(i + 160);
        v19 = v14;
        LOBYTE(v17) = v15 != v3;
        InetSetSockAddr(
          *(unsigned __int16 *)(v15 + 24),
          v17,
          (unsigned int)v21,
          v16,
          *(_DWORD *)(i + 168),
          DataBuffer[1]);
        v18 = *(_QWORD *)(v11 + 40);
        v20 = v21;
        (**(void (__fastcall ***)(__int64, int *))(v11 + 32))(v18, &v19);
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v11 - 96), 0xFFFFFFFF) == 1 )
      {
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v11 + 48);
        }
        else
        {
          *(_QWORD *)(v11 + 48) = 0LL;
          UdpCleanupEndpointWorkQueueRoutine();
        }
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(i + 8) + 140LL) = -1073741249;
    }
  }
  if ( v4 != 2 )
    KeLowerIrql(v4);
}
