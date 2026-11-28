/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C007AF60
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  unsigned int ProfileIdFromPacketInbound; // esi
  int v14; // ebp
  int v15; // eax
  unsigned int v16; // r12d
  int v17; // ecx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v19; // r14
  _QWORD **v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  _QWORD *v23; // rax
  volatile signed __int32 *v24; // rbx
  int v25; // ebx
  _QWORD **v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  _QWORD *v29; // rax
  volatile signed __int32 *v30; // rbx
  __int64 result; // rax
  int v32; // esi
  __int64 v33; // rax
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  int v35; // [rsp+34h] [rbp-A4h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+88h] [rbp-50h] BYREF
  KIRQL v41; // [rsp+E0h] [rbp+8h]
  KIRQL v42; // [rsp+E0h] [rbp+8h]
  KIRQL v43; // [rsp+E0h] [rbp+8h]

  if ( a3 )
  {
    ProfileIdFromPacketInbound = 0;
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
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a3, (__int64)a2, a4);
      goto LABEL_55;
    }
    if ( !a4 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a3 + 12);
      goto LABEL_55;
    }
    v14 = *(_DWORD *)(a4 + 272);
    v15 = 0;
    v35 = 0;
    v16 = 0;
    v17 = 0;
    if ( !v14 )
      goto LABEL_52;
    ThreadObjectCompartmentId = **a3;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v19 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01E8550);
    if ( !KeTestSpinLock(&qword_1C01E8548) )
    {
      _InterlockedDecrement(&dword_1C01E8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &LockHandle);
      _InterlockedIncrement(&dword_1C01E8550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v20 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01E853C - 1)));
    v21 = *v20;
    if ( *v20 == v20 )
    {
LABEL_64:
      v22 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v22 = v21 - 6;
        if ( *((_DWORD *)v21 - 12) == ThreadObjectCompartmentId )
          break;
        v21 = (_QWORD *)*v21;
        if ( v21 == v20 )
          goto LABEL_64;
      }
      _InterlockedIncrement((volatile signed __int32 *)v22 + 8);
    }
    _InterlockedDecrement(&dword_1C01E8550);
    KeLowerIrql(v19);
    if ( v22 )
    {
      v41 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v22 + 38);
      if ( !KeTestSpinLock(v22 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v22 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v22 + 18, &v38);
        _InterlockedIncrement((volatile signed __int32 *)v22 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v38);
      }
      v23 = (_QWORD *)v22[20];
      if ( v23 == v22 + 20 )
      {
LABEL_65:
        v24 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v24 = (volatile signed __int32 *)(v23 - 21);
          if ( *((_DWORD *)v23 - 40) == v14 )
            break;
          v23 = (_QWORD *)*v23;
          if ( v23 == v22 + 20 )
            goto LABEL_65;
        }
        _InterlockedIncrement(v24 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v22 + 38);
      KeLowerIrql(v41);
      if ( *((int *)v22 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v22[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v22);
      if ( v24 )
      {
        v16 = *((_DWORD *)v24 + 12);
        v35 = 1;
        if ( *((int *)v24 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v24 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v24 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v24);
      }
    }
    v25 = **a3;
    if ( !v25 )
      v25 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v42 = KfRaiseIrql(2u);
    _InterlockedIncrement(&dword_1C01ED790);
    if ( !KeTestSpinLock(&qword_1C01ED788) )
    {
      _InterlockedDecrement(&dword_1C01ED790);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v39);
      _InterlockedIncrement(&dword_1C01ED790);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
    }
    v26 = (_QWORD **)(qword_1C01ED780 + 16LL * (v25 & (unsigned int)(dword_1C01ED77C - 1)));
    v27 = *v26;
    if ( *v26 == v26 )
    {
LABEL_69:
      v28 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v28 = v27 - 6;
        if ( *((_DWORD *)v27 - 12) == v25 )
          break;
        v27 = (_QWORD *)*v27;
        if ( v27 == v26 )
          goto LABEL_69;
      }
      _InterlockedIncrement((volatile signed __int32 *)v28 + 8);
    }
    _InterlockedDecrement(&dword_1C01ED790);
    KeLowerIrql(v42);
    if ( !v28 )
      goto LABEL_60;
    v43 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v28 + 38);
    if ( !KeTestSpinLock(v28 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v28 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v28 + 18, &v40);
      _InterlockedIncrement((volatile signed __int32 *)v28 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
    }
    v29 = (_QWORD *)v28[20];
    if ( v29 == v28 + 20 )
    {
LABEL_40:
      v30 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v30 = (volatile signed __int32 *)(v29 - 21);
        if ( *((_DWORD *)v29 - 40) == v14 )
          break;
        v29 = (_QWORD *)*v29;
        if ( v29 == v28 + 20 )
          goto LABEL_40;
      }
      _InterlockedIncrement(v30 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v28 + 38);
    KeLowerIrql(v43);
    if ( *((int *)v28 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v28 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v28[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v28);
    if ( v30 )
    {
      v17 = 1;
      ProfileIdFromPacketInbound = *((_DWORD *)v30 + 12);
      if ( *((int *)v30 + 36) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(v30 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v30 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v30);
        v17 = 1;
      }
    }
    else
    {
LABEL_60:
      v17 = 0;
    }
    v15 = v35;
    if ( v35 )
    {
      if ( !v17 )
        goto LABEL_53;
    }
    else if ( v17 )
    {
      v16 = ProfileIdFromPacketInbound;
      goto LABEL_74;
    }
    if ( v16 >= ProfileIdFromPacketInbound )
LABEL_52:
      v16 = ProfileIdFromPacketInbound;
LABEL_53:
    if ( v15 )
    {
LABEL_54:
      ProfileIdFromPacketInbound = v16;
LABEL_55:
      *(_DWORD *)(a12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
      *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
      result = a11;
      *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
      return result;
    }
LABEL_74:
    if ( !v17 )
      v16 = *((_DWORD *)a3 + 12);
    goto LABEL_54;
  }
  v32 = 0;
  v33 = 2LL * a2[21];
  if ( a5 )
  {
    Context = 0LL;
    *(_DWORD *)(a12 + 8 * v33) = 0;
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
          v32 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          IppResolveNeighbor(a7, 0LL, 1, 0);
        if ( !v32 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v32 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v32 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v32;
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
