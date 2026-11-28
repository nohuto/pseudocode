/*
 * XREFs of Ipv6pSendNeighborAdvertisement @ 0x1C006B000
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0069760 (Ipv6pHandleNeighborSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C019E1AC (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00100DC (IppFindBestSourceAddressOnInterface.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C006658C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppUpdateAddressTypeUnderLock @ 0x1C016BDA4 (IppUpdateAddressTypeUnderLock.c)
 */

void __fastcall Ipv6pSendNeighborAdvertisement(__int64 a1, __int64 a2, IN6_ADDR *a3, __int64 a4)
{
  _QWORD *v4; // rsi
  int v6; // r8d
  __int64 v7; // rax
  unsigned __int16 v8; // r14
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // r15
  __int64 BestSourceAddressOnInterface; // r13
  char v12; // al
  char v13; // cl
  char v14; // al
  unsigned int v15; // r12d
  __int64 v16; // rax
  __int64 v17; // r14
  ULONG v18; // r15d
  int v19; // eax
  char v20; // r12
  char *DataBuffer; // rax
  int v22; // r15d
  __int64 NeighborUnderNSLock; // rbx
  int updated; // eax
  KIRQL NewIrql[2]; // [rsp+30h] [rbp-D0h]
  KIRQL NewIrqla; // [rsp+30h] [rbp-D0h]
  int v27; // [rsp+34h] [rbp-CCh]
  int v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+48h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v32; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v33[34]; // [rsp+80h] [rbp-80h] BYREF
  char v36; // [rsp+1B8h] [rbp+B8h]

  v4 = *(_QWORD **)(a1 + 8);
  v28 = 0;
  v6 = *(_DWORD *)(a4 + 24);
  v7 = v4[5];
  v8 = *((_WORD *)v4 + 61) + 40;
  v27 = v6;
  *(_WORD *)NewIrql = *(unsigned __int8 *)(v7 + 10);
  v9 = *(_WORD *)NewIrql + 2;
  if ( (*(_DWORD *)(v7 + 36) & 0x210) != 0x10 )
    v9 = 0;
  v10 = v8 + v9 + 24;
  if ( v6 == 1 )
  {
    BestSourceAddressOnInterface = a4;
  }
  else
  {
    BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface((__int64)v4, a3, 0LL);
    if ( !BestSourceAddressOnInterface )
      return;
    v6 = v27;
  }
  if ( a3->u.Word[0]
    || a3->u.Word[1]
    || a3->u.Word[2]
    || a3->u.Word[3]
    || a3->u.Word[4]
    || a3->u.Word[5]
    || a3->u.Word[6]
    || a3->u.Word[7] )
  {
    v12 = 64;
  }
  else
  {
    v12 = 0;
    a3 = (IN6_ADDR *)&in6addr_allnodesonlink;
  }
  v13 = (8 * *((_BYTE *)v4 + 400)) ^ (v12 ^ (8 * *((_BYTE *)v4 + 400))) & 0x7F;
  if ( v6 == 2 || (v14 = 32, !v9) )
    v14 = 0;
  v15 = v8;
  LOBYTE(v28) = v14 | v13 & 0xDF;
  v16 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          NetioCompleteNetBufferAndNetBufferListChain,
          0LL,
          0LL,
          0LL,
          0,
          0);
  v17 = v16;
  if ( v16 )
  {
    v18 = v10 - v15;
    v19 = NetioRetreatNetBufferList(v16, v18, v15);
    v20 = 0;
    if ( v19 < 0 )
    {
      NetioDereferenceNetBufferList(v17, 0LL);
    }
    else
    {
      DataBuffer = (char *)NdisGetDataBuffer(*(PNET_BUFFER *)(v17 + 8), v18, 0LL, 1u, 0);
      if ( DataBuffer )
      {
        *(_DWORD *)DataBuffer = 136;
        *((_DWORD *)DataBuffer + 1) = v28;
        *(_OWORD *)(DataBuffer + 8) = *(_OWORD *)**(_QWORD **)(a4 + 16);
        if ( v9 )
        {
          DataBuffer[25] = v9 >> 3;
          DataBuffer[24] = 2;
          memmove(DataBuffer + 26, (const void *)(v4[5] + 296LL), *(unsigned __int16 *)NewIrql);
        }
        v30 = *v4;
        v29 = BestSourceAddressOnInterface;
        v36 = 0;
        memset(v33, 0, 0xD8uLL);
        NewIrqla = KfRaiseIrql(2u);
        v22 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(*v4 + 40LL) + 176LL))(a3);
        if ( *(int **)(*v4 + 40LL) == &Ipv4Global && v22 == 1 )
        {
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v4 + 96);
          updated = IppUpdateAddressTypeUnderLock(v4, a3, 1LL);
          _InterlockedDecrement((volatile signed __int32 *)v4 + 98);
          v22 = updated;
        }
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v4 + 36, &LockHandle);
        while ( *((_DWORD *)v4 + 74) )
          ;
        if ( v22 == 2 )
          v22 = 1;
        NeighborUnderNSLock = IppFindNeighborUnderNSLock(v4, a1, a3);
        if ( !NeighborUnderNSLock )
          NeighborUnderNSLock = IppCreateAndInitializeNeighbor((__int64)v4, a1, a3, v22);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeLowerIrql(NewIrqla);
        if ( !NeighborUnderNSLock )
          goto LABEL_24;
        v20 = 1;
        if ( !BestSourceAddressOnInterface )
        {
          KeAcquireInStackQueuedSpinLock(v4 + 48, &v32);
          while ( *((_DWORD *)v4 + 98) )
            ;
          *(_DWORD *)(v17 + 140) = IppFindOrCreateLocalUnspecifiedAddress(v4, &v29);
          KeReleaseInStackQueuedSpinLock(&v32);
          if ( *(int *)(v17 + 140) < 0 )
            goto LABEL_24;
          v36 = 1;
        }
        v33[20] = a3;
        LOWORD(v33[7]) = 58;
        v33[0] = v17;
        v33[2] = 0LL;
        v33[5] = NeighborUnderNSLock;
        LOWORD(v33[6]) = 2;
        v33[3] = &IppSendDirectSessionState;
        v33[16] = v29;
        v33[21] = v30;
        LOBYTE(v33[25]) = 1;
        IppSendDatagramsCommon(0LL, 0, *(_QWORD *)(v30 + 40), *(_QWORD *)(*(_QWORD *)(v30 + 40) + 4272LL), v33);
        v17 = 0LL;
LABEL_24:
        if ( v17 )
          NetioDereferenceNetBufferList(v17, 0LL);
        if ( v20 )
        {
          if ( *(_DWORD *)(NeighborUnderNSLock + 4) == 2 && (*(_BYTE *)(NeighborUnderNSLock + 69) & 9) == 8 )
          {
            _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 308LL), 1u);
            _InterlockedAdd(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(NeighborUnderNSLock + 8) + 336LL) + 56LL),
              1u);
          }
          if ( *(int *)(NeighborUnderNSLock + 4) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(NeighborUnderNSLock + 4), 0xFFFFFFFF) == 1 )
            IppCleanupNeighbor(NeighborUnderNSLock);
        }
        if ( v36 )
          IppDereferenceLocalAddress(v29);
        ++dword_1C01EDD60;
        ++dword_1C01EDF88;
      }
    }
  }
  if ( v27 == 2 )
    IppDereferenceLocalAddress(BestSourceAddressOnInterface);
}
