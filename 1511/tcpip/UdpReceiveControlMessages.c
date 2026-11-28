/*
 * XREFs of UdpReceiveControlMessages @ 0x1C00B3ACC
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C00B3A90 (UdpNlClientReceiveControlMessage.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetLookupPortEndpoint @ 0x1C00B3C4C (InetLookupPortEndpoint.c)
 *     InetMapIcmpTypeCodeToStatusAf @ 0x1C00B3E1C (InetMapIcmpTypeCodeToStatusAf.c)
 *     InetInspectReceiveControlMessage @ 0x1C00B3E7C (InetInspectReceiveControlMessage.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UdpReceiveControlMessages(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rdi
  unsigned __int16 *DataBuffer; // rax
  unsigned __int16 *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rcx
  const IN_ADDR *v14; // r9
  __int64 v15; // rcx
  int v16; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v17; // [rsp+38h] [rbp-50h]
  _BYTE v18[32]; // [rsp+40h] [rbp-48h] BYREF

  if ( a2 )
  {
    v2 = a2;
    do
    {
      v4 = *(_QWORD *)(v2 + 8);
      v5 = *(struct _NET_BUFFER **)(v4 + 8);
      if ( v5->DataLength >= 8 )
      {
        DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v5, 8u, 0LL, 1u, 0);
        v7 = DataBuffer;
        if ( *(_DWORD *)(v5->Link.Region + 40) - v5->CurrentMdlOffset >= 8 )
        {
          v8 = InetLookupPortEndpoint((_DWORD)UdpPortPool, *DataBuffer, a1, *(_QWORD *)(v2 + 32), 1);
          v9 = v8;
          if ( v8 )
          {
            if ( (unsigned int)InetInspectReceiveControlMessage(
                                 *(_QWORD *)(v8 - 48),
                                 *(unsigned __int16 *)(a1 + 24),
                                 17,
                                 *v7,
                                 v7[1],
                                 v2) )
            {
              v10 = *(unsigned __int8 *)(v2 + 153);
              v11 = *(unsigned __int8 *)(v2 + 152);
              v17 = 0LL;
              v12 = InetMapIcmpTypeCodeToStatusAf(a1, v11, v10);
              v13 = *(_QWORD *)(v9 - 80);
              v14 = *(const IN_ADDR **)(v2 + 160);
              v16 = v12;
              InetSetSockAddr(*(_WORD *)(v13 + 24), v13 != a1, (__int64)v18, v14, *(_DWORD *)(v2 + 168), v7[1]);
              v15 = *(_QWORD *)(v9 + 40);
              v17 = v18;
              (**(void (__fastcall ***)(__int64, int *))(v9 + 32))(v15, &v16);
            }
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 - 96), 0xFFFFFFFF) == 1 )
            {
              if ( KeGetCurrentIrql() )
              {
                NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v9 + 48);
              }
              else
              {
                *(_QWORD *)(v9 + 48) = 0LL;
                UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v9 + 48));
              }
            }
          }
          else
          {
            *(_DWORD *)(*(_QWORD *)(v2 + 8) + 140LL) = -1073741249;
          }
          goto LABEL_9;
        }
        v4 = *(_QWORD *)(v2 + 8);
      }
      *(_DWORD *)(v4 + 140) = -1073741250;
LABEL_9:
      v2 = *(_QWORD *)v2;
    }
    while ( v2 );
  }
}
