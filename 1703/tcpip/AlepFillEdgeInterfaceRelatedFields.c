/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C0018F70
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0080E58 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  int **v12; // r10
  unsigned int ProfileIdFromPacketInbound; // esi
  int v15; // ebp
  int v16; // eax
  unsigned int v17; // r12d
  int v18; // ecx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v20; // r14
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  _QWORD *v24; // rax
  volatile signed __int32 *v25; // rbx
  int v26; // ebx
  _QWORD **v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // rdi
  _QWORD *v30; // rax
  volatile signed __int32 *v31; // rbx
  __int64 result; // rax
  int v33; // esi
  __int64 v34; // rax
  __int64 v35; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  int v37; // [rsp+34h] [rbp-A4h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+88h] [rbp-50h] BYREF
  KIRQL v43; // [rsp+E0h] [rbp+8h]
  KIRQL v44; // [rsp+E0h] [rbp+8h]
  KIRQL v45; // [rsp+E0h] [rbp+8h]

  v12 = a3;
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
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a3, a2, a4);
      goto LABEL_55;
    }
    if ( !a4 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a3 + 12);
      goto LABEL_55;
    }
    v15 = *(_DWORD *)(a4 + 272);
    v16 = 0;
    v37 = 0;
    v17 = 0;
    v18 = 0;
    if ( v15 )
    {
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01D6558);
      if ( !KeTestSpinLock(&qword_1C01D6550) )
      {
        _InterlockedDecrement(&dword_1C01D6558);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &LockHandle);
        _InterlockedIncrement(&dword_1C01D6558);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v21 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
      v22 = *v21;
      if ( *v21 == v21 )
      {
LABEL_63:
        v23 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v23 = v22 - 6;
          if ( *((_DWORD *)v22 - 12) == ThreadObjectCompartmentId )
            break;
          v22 = (_QWORD *)*v22;
          if ( v22 == v21 )
            goto LABEL_63;
        }
        _InterlockedIncrement((volatile signed __int32 *)v23 + 8);
      }
      _InterlockedDecrement(&dword_1C01D6558);
      KeLowerIrql(v20);
      if ( v23 )
      {
        v43 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
        if ( !KeTestSpinLock(v23 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 18, &v40);
          _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
        }
        v24 = (_QWORD *)v23[20];
        if ( v24 == v23 + 20 )
        {
LABEL_64:
          v25 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v25 = (volatile signed __int32 *)(v24 - 21);
            if ( *((_DWORD *)v24 - 40) == v15 )
              break;
            v24 = (_QWORD *)*v24;
            if ( v24 == v23 + 20 )
              goto LABEL_64;
          }
          _InterlockedIncrement(v25 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
        KeLowerIrql(v43);
        if ( *((int *)v23 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
        if ( v25 )
        {
          v17 = *((_DWORD *)v25 + 12);
          v37 = 1;
          if ( *((int *)v25 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v25 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v25 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v25);
        }
      }
      v26 = **a3;
      if ( !v26 )
        v26 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v44 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01DB7A8);
      if ( !KeTestSpinLock(&qword_1C01DB7A0) )
      {
        _InterlockedDecrement(dword_1C01DB7A8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v41);
        _InterlockedIncrement(dword_1C01DB7A8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v41);
      }
      v27 = (_QWORD **)(qword_1C01DB798 + 16LL * (v26 & (unsigned int)(dword_1C01DB794 - 1)));
      v28 = *v27;
      if ( *v27 == v27 )
      {
LABEL_68:
        v29 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v29 = v28 - 6;
          if ( *((_DWORD *)v28 - 12) == v26 )
            break;
          v28 = (_QWORD *)*v28;
          if ( v28 == v27 )
            goto LABEL_68;
        }
        _InterlockedIncrement((volatile signed __int32 *)v29 + 8);
      }
      _InterlockedDecrement(dword_1C01DB7A8);
      KeLowerIrql(v44);
      if ( !v29 )
        goto LABEL_72;
      v45 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
      if ( !KeTestSpinLock(v29 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v29 + 18, &v42);
        _InterlockedIncrement((volatile signed __int32 *)v29 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      }
      v30 = (_QWORD *)v29[20];
      if ( v30 == v29 + 20 )
      {
LABEL_69:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = (volatile signed __int32 *)(v30 - 21);
          if ( *((_DWORD *)v30 - 40) == v15 )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 + 20 )
            goto LABEL_69;
        }
        _InterlockedIncrement(v31 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v29 + 38);
      KeLowerIrql(v45);
      if ( *((int *)v29 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v29 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v29[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v29);
      if ( v31 )
      {
        v18 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v31 + 12);
        if ( *((int *)v31 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v31 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v31 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v31);
          v18 = 1;
        }
      }
      else
      {
LABEL_72:
        v18 = 0;
      }
      v16 = v37;
      if ( v37 )
      {
        if ( !v18 )
        {
          v12 = a3;
LABEL_53:
          if ( v16 )
          {
LABEL_54:
            ProfileIdFromPacketInbound = v17;
LABEL_55:
            *(_DWORD *)(a12 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
            *(_DWORD *)(a12 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(a12 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_76:
          if ( !v18 )
            v17 = *((_DWORD *)v12 + 12);
          goto LABEL_54;
        }
      }
      else if ( v18 )
      {
        v12 = a3;
        v17 = ProfileIdFromPacketInbound;
        goto LABEL_76;
      }
      v12 = a3;
      if ( v17 < ProfileIdFromPacketInbound )
        goto LABEL_53;
    }
    v17 = ProfileIdFromPacketInbound;
    goto LABEL_53;
  }
  v33 = 0;
  v34 = 2LL * a2[21];
  if ( a5 )
  {
    Context = 0LL;
    *(_DWORD *)(a12 + 8 * v34) = 0;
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
          v33 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v35) = 1;
          IppResolveNeighbor(a7, 0LL, v35, 0LL);
        }
        if ( !v33 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v33 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v33 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v33;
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
