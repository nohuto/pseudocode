/*
 * XREFs of AlepFillEdgeInterfaceRelatedFields @ 0x1C0032180
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C003195C (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0077428 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
  __int64 v14; // rbx
  unsigned int ProfileIdFromPacketInbound; // r15d
  int v16; // edi
  int v17; // r13d
  int v18; // ecx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v20; // r12
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // rsi
  KIRQL v24; // r13
  _QWORD *v25; // rax
  volatile signed __int32 *v26; // rbx
  int v27; // ebx
  KIRQL v28; // r13
  _QWORD **v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rsi
  KIRQL v32; // r13
  _QWORD *v33; // rax
  volatile signed __int32 *v34; // rbx
  unsigned int v35; // eax
  __int64 result; // rax
  int v37; // r15d
  __int64 v38; // rax
  int OutgoingPhysicalInterfaceForTunnel; // r14d
  int v40; // [rsp+34h] [rbp-A4h]
  PVOID Context; // [rsp+38h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v44; // [rsp+70h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+88h] [rbp-50h] BYREF
  unsigned int v46; // [rsp+F0h] [rbp+18h]

  if ( a3 )
  {
    v14 = a12;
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
    v16 = *(_DWORD *)(a4 + 272);
    v17 = 0;
    v46 = 0;
    v18 = 0;
    v40 = 0;
    if ( v16 )
    {
      ThreadObjectCompartmentId = **a3;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v20 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01C1540);
      if ( !KeTestSpinLock(&qword_1C01C1538) )
      {
        _InterlockedDecrement(&dword_1C01C1540);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &LockHandle);
        _InterlockedIncrement(&dword_1C01C1540);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v21 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01C152C - 1)));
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
      _InterlockedDecrement(&dword_1C01C1540);
      KeLowerIrql(v20);
      if ( v23 )
      {
        v24 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
        if ( !KeTestSpinLock(v23 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v23 + 18, &v43);
          _InterlockedIncrement((volatile signed __int32 *)v23 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v43);
        }
        v25 = (_QWORD *)v23[20];
        if ( v25 == v23 + 20 )
        {
LABEL_64:
          v26 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v26 = (volatile signed __int32 *)(v25 - 21);
            if ( *((_DWORD *)v25 - 40) == v16 )
              break;
            v25 = (_QWORD *)*v25;
            if ( v25 == v23 + 20 )
              goto LABEL_64;
          }
          _InterlockedIncrement(v26 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v23 + 38);
        KeLowerIrql(v24);
        if ( *((int *)v23 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v23[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v23);
        if ( v26 )
        {
          v46 = *((_DWORD *)v26 + 12);
          v40 = 1;
          if ( *((int *)v26 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v26 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v26 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v26);
        }
      }
      v27 = **a3;
      if ( !v27 )
        v27 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v28 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01C6780);
      if ( !KeTestSpinLock(&qword_1C01C6778) )
      {
        _InterlockedDecrement(dword_1C01C6780);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v44);
        _InterlockedIncrement(dword_1C01C6780);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v44);
      }
      v29 = (_QWORD **)(qword_1C01C6770 + 16LL * (v27 & (unsigned int)(dword_1C01C676C - 1)));
      v30 = *v29;
      if ( *v29 == v29 )
      {
LABEL_68:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = v30 - 6;
          if ( *((_DWORD *)v30 - 12) == v27 )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 )
            goto LABEL_68;
        }
        _InterlockedIncrement((volatile signed __int32 *)v31 + 8);
      }
      _InterlockedDecrement(dword_1C01C6780);
      KeLowerIrql(v28);
      if ( !v31 )
        goto LABEL_72;
      v32 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v31 + 38);
      if ( !KeTestSpinLock(v31 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v31 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v31 + 18, &v45);
        _InterlockedIncrement((volatile signed __int32 *)v31 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v45);
      }
      v33 = (_QWORD *)v31[20];
      if ( v33 == v31 + 20 )
      {
LABEL_69:
        v34 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v34 = (volatile signed __int32 *)(v33 - 21);
          if ( *((_DWORD *)v33 - 40) == v16 )
            break;
          v33 = (_QWORD *)*v33;
          if ( v33 == v31 + 20 )
            goto LABEL_69;
        }
        _InterlockedIncrement(v34 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v31 + 38);
      KeLowerIrql(v32);
      if ( *((int *)v31 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v31 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v31[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v31);
      if ( v34 )
      {
        v18 = 1;
        ProfileIdFromPacketInbound = *((_DWORD *)v34 + 12);
        if ( *((int *)v34 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v34 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v34 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v34);
          v18 = 1;
        }
      }
      else
      {
LABEL_72:
        v18 = 0;
      }
      v17 = v40;
      if ( v40 )
      {
        if ( !v18 )
        {
          v35 = v46;
          v14 = a12;
LABEL_53:
          if ( v17 )
          {
LABEL_54:
            ProfileIdFromPacketInbound = v35;
LABEL_55:
            *(_DWORD *)(v14 + 16LL * a2[31] + 8) = ProfileIdFromPacketInbound;
            *(_DWORD *)(v14 + 16LL * a2[32]) = 3;
            result = a11;
            *(_DWORD *)(v14 + 16LL * a2[32] + 8) = a11;
            return result;
          }
LABEL_76:
          if ( !v18 )
            v35 = *((_DWORD *)a3 + 12);
          goto LABEL_54;
        }
      }
      else if ( v18 )
      {
        v14 = a12;
        v35 = ProfileIdFromPacketInbound;
        goto LABEL_76;
      }
      v35 = v46;
      v14 = a12;
      if ( v46 < ProfileIdFromPacketInbound )
        goto LABEL_53;
    }
    v35 = ProfileIdFromPacketInbound;
    goto LABEL_53;
  }
  v37 = 0;
  v38 = 2LL * a2[21];
  if ( a5 )
  {
    Context = 0LL;
    *(_DWORD *)(a12 + 8 * v38) = 0;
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
          v37 = *((_DWORD *)Context + 12);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
          IppResolveNeighbor(a7, 0LL, 1);
        if ( !v37 && *(_DWORD *)(*(_QWORD *)(a5 + 40) + 24LL) == 14 )
          v37 = WfpQueryForSingleProfile();
      }
    }
    else
    {
      v37 = *(_DWORD *)(a5 + 48);
    }
    *(_DWORD *)(a12 + 16LL * a2[31] + 8) = v37;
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
