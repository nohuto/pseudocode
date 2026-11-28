/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00555BC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056434 (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall AlepFillEdgeInterfaceRelatedFields(
        __int64 a1,
        unsigned __int16 *a2,
        int **a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        int a9,
        int a10,
        unsigned int a11,
        __int64 a12)
{
  unsigned int ProfileIdFromPacketInbound; // ebx
  __int64 v15; // rsi
  int v16; // r15d
  unsigned int v17; // r14d
  int v18; // ecx
  int v19; // eax
  int ThreadObjectCompartmentId; // ebp
  KIRQL v21; // r12
  _QWORD **v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rsi
  __int64 v25; // rdx
  _QWORD *v26; // rax
  volatile signed __int32 *v27; // rbp
  int v28; // ebp
  _QWORD **v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rsi
  _QWORD *v32; // rax
  volatile signed __int32 *v33; // rbp
  __int64 result; // rax
  int v35; // ebx
  __int64 v36; // rax
  __int64 v37; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r15d
  int v39; // [rsp+30h] [rbp-A8h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+88h] [rbp-50h] BYREF
  KIRQL v45; // [rsp+E0h] [rbp+8h]
  KIRQL v46; // [rsp+E0h] [rbp+8h]
  KIRQL v47; // [rsp+E0h] [rbp+8h]

  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
    v15 = a12;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[20] + 8) = a8;
    *(_DWORD *)(a12 + 16LL * a2[21]) = 4;
    *(_QWORD *)(a12 + 16LL * a2[21] + 8) = a3 + 2;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[22] + 8) = a3[5][5];
    *(_DWORD *)(a12 + 16LL * a2[23]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[23] + 8) = a3[5][6];
    *(_DWORD *)(a12 + 16LL * a2[24]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[24] + 8) = *((_DWORD *)a3 + 2);
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( a3[5][5] == 131 )
    {
      if ( a4 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a3, a2, a4);
      goto LABEL_63;
    }
    if ( !a4 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a3 + 12);
      goto LABEL_63;
    }
    v16 = *(_DWORD *)(a4 + 272);
    v17 = 0;
    v39 = 0;
    v18 = 0;
    v19 = 0;
    if ( !v16 )
      goto LABEL_55;
    ThreadObjectCompartmentId = **a3;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    v21 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B0608);
    if ( !KeTestSpinLock(&qword_1C01B0600) )
    {
      _InterlockedDecrement(dword_1C01B0608);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &LockHandle);
      _InterlockedIncrement(dword_1C01B0608);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v22 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
    v23 = *v22;
    if ( *v22 == v22 )
    {
LABEL_14:
      v24 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v24 = v23 - 3;
        if ( *((_DWORD *)v23 - 6) == ThreadObjectCompartmentId )
          break;
        v23 = (_QWORD *)*v23;
        if ( v23 == v22 )
          goto LABEL_14;
      }
      _InterlockedIncrement((volatile signed __int32 *)v24 + 4);
    }
    _InterlockedDecrement(dword_1C01B0608);
    KeLowerIrql(v21);
    if ( v24 )
    {
      v45 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v24 + 34);
      if ( !KeTestSpinLock(v24 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v24 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v24 + 16, &v43);
        _InterlockedIncrement((volatile signed __int32 *)v24 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
      }
      v26 = (_QWORD *)v24[18];
      if ( v26 == v24 + 18 )
      {
LABEL_21:
        v27 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v27 = (volatile signed __int32 *)(v26 - 21);
          if ( *((_DWORD *)v26 - 40) == v16 )
            break;
          v26 = (_QWORD *)*v26;
          if ( v26 == v24 + 18 )
            goto LABEL_21;
        }
        _InterlockedIncrement(v27 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v24 + 34);
      KeLowerIrql(v45);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v24 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v24);
      if ( v27 )
      {
        v17 = *((_DWORD *)v27 + 12);
        v39 = 1;
        if ( _InterlockedExchangeAdd(v27 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v27 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v27);
      }
    }
    v28 = **a3;
    if ( !v28 )
      v28 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v25);
    v46 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B5808);
    if ( !KeTestSpinLock(&qword_1C01B5800) )
    {
      _InterlockedDecrement(dword_1C01B5808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v42);
      _InterlockedIncrement(dword_1C01B5808);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
    }
    v29 = (_QWORD **)(qword_1C01B57F8 + 16LL * (v28 & (unsigned int)(dword_1C01B57F4 - 1)));
    v30 = *v29;
    if ( *v29 == v29 )
    {
LABEL_34:
      v31 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v31 = v30 - 3;
        if ( *((_DWORD *)v30 - 6) == v28 )
          break;
        v30 = (_QWORD *)*v30;
        if ( v30 == v29 )
          goto LABEL_34;
      }
      _InterlockedIncrement((volatile signed __int32 *)v31 + 4);
    }
    _InterlockedDecrement(dword_1C01B5808);
    KeLowerIrql(v46);
    if ( !v31 )
      goto LABEL_51;
    v47 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v31 + 34);
    if ( !KeTestSpinLock(v31 + 16) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v31 + 34);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v31 + 16, &v44);
      _InterlockedIncrement((volatile signed __int32 *)v31 + 34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
    }
    v32 = (_QWORD *)v31[18];
    if ( v32 == v31 + 18 )
    {
LABEL_41:
      v33 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v33 = (volatile signed __int32 *)(v32 - 21);
        if ( *((_DWORD *)v32 - 40) == v16 )
          break;
        v32 = (_QWORD *)*v32;
        if ( v32 == v31 + 18 )
          goto LABEL_41;
      }
      _InterlockedIncrement(v33 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v31 + 34);
    KeLowerIrql(v47);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v31);
    if ( v33 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)v33 + 12);
      v19 = 1;
      if ( _InterlockedExchangeAdd(v33 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v33 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v33);
        v19 = 1;
      }
    }
    else
    {
LABEL_51:
      v19 = 0;
    }
    v18 = v39;
    if ( v39 )
    {
      if ( !v19 )
        goto LABEL_56;
    }
    else if ( v19 )
    {
      v17 = ProfileIdFromPacketInbound;
      goto LABEL_57;
    }
    if ( v17 >= ProfileIdFromPacketInbound )
LABEL_55:
      v17 = ProfileIdFromPacketInbound;
LABEL_56:
    if ( v18 )
    {
LABEL_59:
      v15 = a12;
      ProfileIdFromPacketInbound = v17;
LABEL_63:
      *(_DWORD *)(v15 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
      *(_DWORD *)(v15 + 16LL * a2[32]) = 3;
      result = a11;
      *(_DWORD *)(v15 + 16LL * a2[32] + 8) = a11;
      return result;
    }
LABEL_57:
    if ( !v19 )
      v17 = *((_DWORD *)a3 + 12);
    goto LABEL_59;
  }
  v35 = 0;
  v36 = 2LL * a2[21];
  if ( a5 )
  {
    Context = 0LL;
    *(_DWORD *)(a12 + 8 * v36) = 0;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[26]) = 4;
    *(_QWORD *)(a12 + 16LL * a2[26] + 8) = a5 + 16;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[27] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 20LL);
    *(_DWORD *)(a12 + 16LL * a2[28]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[28] + 8) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL);
    *(_DWORD *)(a12 + 16LL * a2[29]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[29] + 8) = *(_DWORD *)(a5 + 8);
    *(_DWORD *)(a12 + 16LL * a2[25]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[25] + 8) = a9;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 3;
    if ( *(_DWORD *)(*(_QWORD *)(a5 + 40) + 20LL) == 131 )
    {
      if ( a7 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               a5,
                                               a6,
                                               0,
                                               a7,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v35 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v37) = 1;
          IppResolveNeighbor(a7, 0LL, v37);
        }
        if ( !v35 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v35 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v35 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v35;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  else
  {
    *(_DWORD *)(a12 + 16LL * a2[21]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[22]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[23]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[24]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[20]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[26]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[27]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[28]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[29]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[25]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[30]) = 3;
    *(_DWORD *)(a12 + 16LL * a2[30] + 8) = a10;
    *(_DWORD *)(a12 + 16LL * a2[31]) = 0;
    *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
    result = a11;
    *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
  }
  return result;
}
