/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C002E640
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C01399C4 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     AleEdgeIFsCleanup @ 0x1C00192BC (AleEdgeIFsCleanup.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001E894 (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C0031394 (WfpAleReauthorizeConnection.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0144980 (AleRequestTcpConnectionAbort.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C014EE50 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014F1A4 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpQueryForSingleProfile @ 0x1C0197350 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01973EC (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        unsigned int **a14,
        __int64 a15,
        int a16)
{
  _QWORD *v17; // r9
  int v18; // r13d
  __int64 v19; // rdi
  unsigned int v20; // r14d
  __int64 v21; // rcx
  unsigned int v23; // esi
  unsigned int **v24; // rbx
  int v25; // ecx
  char v26; // si
  unsigned int ThreadObjectCompartmentId; // ebx
  _QWORD **v29; // rcx
  _QWORD *v30; // rdx
  unsigned int v31; // eax
  _QWORD *v32; // rbx
  _QWORD *v33; // rdx
  _QWORD *v34; // rax
  _QWORD *v35; // rbx
  unsigned int v36; // ebx
  _QWORD **v37; // rcx
  _QWORD *v38; // rdx
  unsigned int v39; // eax
  _QWORD *v40; // rbx
  _QWORD *v41; // rcx
  _QWORD *v42; // rax
  volatile signed __int32 *v43; // rbx
  int v44; // eax
  _QWORD *v45; // rsi
  char v46; // si
  int v47; // eax
  bool v48; // al
  char v49; // si
  unsigned int *v50; // r12
  unsigned int **v51; // rax
  char v52; // al
  int OutgoingPhysicalInterfaceForTunnel; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  _QWORD *v55; // rcx
  _QWORD *v56; // rcx
  unsigned int **v57; // rcx
  _QWORD *v58; // rcx
  char v59; // [rsp+B0h] [rbp-80h]
  KIRQL v60; // [rsp+B0h] [rbp-80h]
  KIRQL v61; // [rsp+B0h] [rbp-80h]
  KIRQL v62; // [rsp+B0h] [rbp-80h]
  KIRQL v63; // [rsp+B0h] [rbp-80h]
  int v64; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v65; // [rsp+B8h] [rbp-78h]
  int v66; // [rsp+BCh] [rbp-74h]
  unsigned int Context; // [rsp+C0h] [rbp-70h]
  volatile signed __int32 *Contexta; // [rsp+C0h] [rbp-70h]
  unsigned int Contextb; // [rsp+C0h] [rbp-70h]
  volatile signed __int32 *Contextc; // [rsp+C0h] [rbp-70h]
  unsigned int v71; // [rsp+C8h] [rbp-68h]
  unsigned int *v72; // [rsp+D0h] [rbp-60h]
  int v73; // [rsp+D0h] [rbp-60h]
  int v74; // [rsp+D0h] [rbp-60h]
  int v75; // [rsp+D8h] [rbp-58h]
  int v77; // [rsp+E8h] [rbp-48h] BYREF
  PVOID v78; // [rsp+F0h] [rbp-40h] BYREF
  unsigned int **v79; // [rsp+F8h] [rbp-38h] BYREF
  int v80; // [rsp+100h] [rbp-30h]
  char v81; // [rsp+11Ch] [rbp-14h]
  int v82; // [rsp+120h] [rbp-10h]
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+128h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+140h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+158h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+170h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+188h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+1A0h] [rbp+70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1B8h] [rbp+88h] BYREF

  v17 = 0LL;
  v65 = a2;
  v18 = 1;
  v19 = a3;
  v20 = 1;
  v66 = 0;
  if ( (*(_DWORD *)(a3 + 36) & 0x80000) != 0 )
  {
    a4 |= 0x200u;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFFF7FFFF);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), &v77)
      || (v66 = v77, v77 != *(_DWORD *)(a5 + 48)) )
    {
      a4 |= 1u;
    }
    v17 = 0LL;
  }
  v64 = a4;
  if ( a16 == 1 )
  {
    v21 = a13;
  }
  else
  {
    v21 = 0LL;
    if ( !a16 )
      goto LABEL_9;
  }
  a12 = 0LL;
LABEL_9:
  v23 = 0;
  v78 = 0LL;
  if ( a14[5][5] == 131 )
  {
    if ( a12 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (_DWORD)a14,
                                             a10,
                                             0,
                                             a12,
                                             (__int64)&v78,
                                             0LL);
      v74 = OutgoingPhysicalInterfaceForTunnel;
      if ( v78 )
      {
        v23 = *((_DWORD *)v78 + 12);
        IppDereferenceInterface(v78);
        OutgoingPhysicalInterfaceForTunnel = v74;
      }
      if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        IppResolveNeighbor(a12, 0LL, 1);
      if ( v23 || a14[5][6] != 14 )
        goto LABEL_85;
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
    }
    else
    {
      if ( !v21 )
        goto LABEL_12;
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a2, v21);
    }
    v23 = ProfileIdFromPacketInbound;
LABEL_85:
    v17 = 0LL;
    goto LABEL_12;
  }
  if ( !a12 && v21 )
  {
    a3 = 0LL;
    v75 = 0;
    v73 = *(_DWORD *)(v21 + 272);
    if ( v73 )
    {
      ThreadObjectCompartmentId = **a14;
      Context = ThreadObjectCompartmentId;
      if ( !ThreadObjectCompartmentId )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        Context = ThreadObjectCompartmentId;
      }
      v60 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01C1540);
      if ( !KeTestSpinLock(&qword_1C01C1538) )
      {
        _InterlockedDecrement(&dword_1C01C1540);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v83);
        _InterlockedIncrement(&dword_1C01C1540);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
      }
      v29 = (_QWORD **)(qword_1C01C1530 + 16LL * (ThreadObjectCompartmentId & (dword_1C01C152C - 1)));
      v30 = *v29;
      if ( *v29 == v29 )
      {
LABEL_157:
        v32 = 0LL;
        Contexta = 0LL;
      }
      else
      {
        v31 = Context;
        while ( 1 )
        {
          v32 = v30 - 6;
          Contexta = (volatile signed __int32 *)(v30 - 6);
          if ( *((_DWORD *)v30 - 12) == v31 )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 )
            goto LABEL_157;
        }
        _InterlockedIncrement((volatile signed __int32 *)v32 + 8);
      }
      _InterlockedDecrement(&dword_1C01C1540);
      KeLowerIrql(v60);
      if ( v32 )
      {
        v61 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v32 + 38);
        if ( !KeTestSpinLock(v32 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v32 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v32 + 18, &v84);
          _InterlockedIncrement((volatile signed __int32 *)v32 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
        }
        v33 = v32 + 20;
        v34 = (_QWORD *)v32[20];
        if ( v34 == v32 + 20 )
        {
LABEL_158:
          v35 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v35 = v34 - 21;
            if ( *((_DWORD *)v34 - 40) == v73 )
              break;
            v34 = (_QWORD *)*v34;
            if ( v34 == v33 )
              goto LABEL_158;
          }
          _InterlockedIncrement((volatile signed __int32 *)v35 + 36);
        }
        _InterlockedDecrement(Contexta + 38);
        KeLowerIrql(v61);
        if ( *((int *)Contexta + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(Contexta + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)Contexta + 16),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)Contexta);
        if ( v35 )
        {
          v23 = *((_DWORD *)v35 + 12);
          v75 = 1;
          if ( *((int *)v35 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v35[17], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v35);
        }
      }
      v36 = **a14;
      Contextb = v36;
      if ( !v36 )
      {
        v36 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
        Contextb = v36;
      }
      v62 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01C6780);
      if ( !KeTestSpinLock(&qword_1C01C6778) )
      {
        _InterlockedDecrement(dword_1C01C6780);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v85);
        _InterlockedIncrement(dword_1C01C6780);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
      }
      v37 = (_QWORD **)(qword_1C01C6770 + 16LL * (v36 & (dword_1C01C676C - 1)));
      v38 = *v37;
      if ( *v37 == v37 )
      {
LABEL_162:
        v40 = 0LL;
        Contextc = 0LL;
      }
      else
      {
        v39 = Contextb;
        while ( 1 )
        {
          v40 = v38 - 6;
          Contextc = (volatile signed __int32 *)(v38 - 6);
          if ( *((_DWORD *)v38 - 12) == v39 )
            break;
          v38 = (_QWORD *)*v38;
          if ( v38 == v37 )
            goto LABEL_162;
        }
        _InterlockedIncrement((volatile signed __int32 *)v40 + 8);
      }
      _InterlockedDecrement(dword_1C01C6780);
      KeLowerIrql(v62);
      if ( !v40 )
        goto LABEL_166;
      v63 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v40 + 38);
      if ( !KeTestSpinLock(v40 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v40 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v40 + 18, &v86);
        _InterlockedIncrement((volatile signed __int32 *)v40 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
      }
      v41 = v40 + 20;
      v42 = (_QWORD *)v40[20];
      if ( v42 == v40 + 20 )
      {
LABEL_163:
        v43 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v43 = (volatile signed __int32 *)(v42 - 21);
          if ( *((_DWORD *)v42 - 40) == v73 )
            break;
          v42 = (_QWORD *)*v42;
          if ( v42 == v41 )
            goto LABEL_163;
        }
        _InterlockedIncrement(v43 + 36);
      }
      _InterlockedDecrement(Contextc + 38);
      KeLowerIrql(v63);
      if ( *((int *)Contextc + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd(Contextc + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem(
          *((PIO_WORKITEM *)Contextc + 16),
          IppCleanupCompartmentWorkerRoutine,
          DelayedWorkQueue,
          (PVOID)Contextc);
      if ( v43 )
      {
        LODWORD(v17) = 1;
        a3 = *((unsigned int *)v43 + 12);
        v71 = *((_DWORD *)v43 + 12);
        if ( *((int *)v43 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v43 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v43 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v43);
          a3 = v71;
          LODWORD(v17) = 1;
        }
      }
      else
      {
LABEL_166:
        a3 = 0LL;
        LODWORD(v17) = 0;
      }
      v44 = v75;
      if ( v75 )
      {
        if ( !(_DWORD)v17 )
          goto LABEL_84;
      }
      else if ( (_DWORD)v17 )
      {
        v23 = a3;
        goto LABEL_169;
      }
      if ( v23 < (unsigned int)a3 )
      {
LABEL_84:
        if ( v44 )
          goto LABEL_85;
LABEL_169:
        if ( !(_DWORD)v17 )
          v23 = *((_DWORD *)a14 + 12);
        goto LABEL_85;
      }
    }
    else
    {
      v44 = 0;
    }
    v23 = a3;
    goto LABEL_84;
  }
  v23 = *((_DWORD *)a14 + 12);
LABEL_12:
  v24 = (unsigned int **)(v19 + 272);
  if ( (*(_BYTE *)(v19 + 296) & 1) != 0 && v23 != *(_DWORD *)(v19 + 300) )
    a3 = 1LL;
  else
    LOBYTE(a3) = 0;
  if ( (*(_DWORD *)(v19 + 36) & 0x8000) != 0
    && v23
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v19 + 272, v23, a3, 0LL) )
  {
    _InterlockedAnd((volatile signed __int32 *)(v19 + 36), 0xFFFF7FFF);
  }
  v25 = v64;
  if ( (_BYTE)a3 )
  {
    v25 = v64 | 8;
    LOBYTE(v64) = v64 | 8;
    if ( gDbgBreakProfile )
    {
      if ( !v23 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v19 + 32) & 0x100000) == 0 && (*(_DWORD *)(a1 + 36) & 0x800) != 0 )
  {
    v25 |= 0x80u;
    LOBYTE(v64) = v25;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 36), 0xFFFFF7FF);
  }
  if ( !v25 )
  {
    v72 = a14[2];
    v59 = 0;
    if ( (*(_BYTE *)(v19 + 296) & 1) == 0 )
    {
LABEL_138:
      if ( a16 == 1 )
        v46 = 2;
      else
        v46 = 4;
      goto LABEL_88;
    }
    if ( *(_DWORD *)(v19 + 304) == v66
      && *v24 == a14[2]
      && (a16 == 1 ? (v26 = *(_BYTE *)(v19 + 288)) : (v26 = *(_BYTE *)(v19 + 289)), v26) )
    {
      if ( *(_DWORD *)(v19 + 304) == v66 )
      {
LABEL_26:
        if ( v26 != 1 )
        {
          v80 = 4097;
          WfpAleReauthorizeConnection(a1, v65, v19, 1, a10, a7, a6, a11, a8);
          v20 = 3;
          if ( v26 == 2 )
            return 0;
        }
        return v20;
      }
    }
    else
    {
      v26 = 0;
    }
    RtlAcquireWriteLock(v19, &v87);
    if ( *(_DWORD *)(v19 + 304) == v66 )
    {
      if ( *v24 == v72 )
      {
        v59 = 0;
        if ( a16 == 1 )
          v52 = *(_BYTE *)(v19 + 288);
        else
          v52 = *(_BYTE *)(v19 + 289);
        if ( !v52 )
          goto LABEL_137;
LABEL_143:
        v59 = 1;
        v26 = v52;
        goto LABEL_137;
      }
      v55 = *(_QWORD **)(v19 + 280);
      if ( v55 )
      {
        while ( (unsigned int *)*(v55 - 1) != v72 )
        {
          v55 = (_QWORD *)*v55;
          if ( !v55 )
            goto LABEL_137;
        }
        v59 = 0;
        v52 = a16 == 1 ? *(_BYTE *)(v19 + 288) : *(_BYTE *)(v19 + 289);
        if ( v52 )
          goto LABEL_143;
      }
    }
LABEL_137:
    KeReleaseInStackQueuedSpinLock(&v87);
    if ( v59 )
      goto LABEL_26;
    goto LABEL_138;
  }
  v45 = v17;
  if ( (((v25 & 1) != 0) & *(_BYTE *)(v19 + 296)) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v19, &v88);
    while ( *(_DWORD *)(v19 + 8) )
      ;
    if ( v66 != *(_DWORD *)(v19 + 304) )
    {
      v45 = *(_QWORD **)(v19 + 280);
      *(_DWORD *)(v19 + 304) = v66;
      *v24 = 0LL;
      *(_WORD *)(v19 + 288) = 0;
      *(_QWORD *)(v19 + 280) = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&v88);
    AleEdgeIFsCleanup(v45);
  }
  v46 = v64;
LABEL_88:
  v47 = WfpAleReauthorizeConnection(a1, v65, v19, 0, a10, a7, a6, a11, a8);
  if ( (v46 & 1) != 0 )
    *(_DWORD *)(v19 + 376) = v66;
  if ( v47 < 0 )
  {
    v20 = (v82 & 0x20000000) != 0 && a16 == 1 ? 3 : 0;
    if ( (v81 & 1) != 0 )
      v20 = 2;
  }
  v48 = (v46 & 8) != 0 && (v46 & 6) == 0;
  if ( v20 != 2 )
  {
    if ( v48 )
    {
      if ( !v20 || v20 == 3 )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v19 + 32) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v19);
        }
        else if ( (*(_DWORD *)(a1 + 32) & 0x8820) == 0x20 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
          AleRequestTcpConnectionAbort(v65, a10, a7, a11, *(_DWORD *)(a1 + 28), a8);
        }
      }
    }
    else
    {
      if ( (*(_DWORD *)(v19 + 32) & 0x100000) != 0 )
        v18 = 0;
      if ( v20 == 1 )
        v49 = 1;
      else
        v49 = (v20 != 0) + 2;
      v50 = a14[2];
      if ( (*(_BYTE *)(v19 + 296) & 1) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v19, &LockHandle);
        while ( *(_DWORD *)(v19 + 8) )
          ;
        if ( *(_DWORD *)(v19 + 304) == v66 )
        {
          if ( *v24 )
          {
            if ( *v24 == v50 )
            {
              v51 = (unsigned int **)(v19 + 272);
            }
            else
            {
              v56 = *(_QWORD **)(v19 + 280);
              if ( v56 )
              {
                while ( 1 )
                {
                  v51 = (unsigned int **)(v56 - 1);
                  if ( (unsigned int *)*(v56 - 1) == v50 )
                    break;
                  v56 = (_QWORD *)*v56;
                  if ( !v56 )
                    goto LABEL_201;
                }
              }
              else
              {
LABEL_201:
                v51 = 0LL;
              }
            }
            v79 = v51;
            if ( v51 )
            {
              if ( a16 == 1 )
              {
                *((_BYTE *)v51 + 16) = v49;
                if ( v18 == 1 )
                  *((_BYTE *)v51 + 17) = v49;
              }
              else
              {
                *((_BYTE *)v51 + 17) = v49;
                if ( a16 == v18 )
                  *((_BYTE *)v51 + 16) = v49;
              }
            }
            else if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v79) )
            {
              v57 = v79;
              if ( v79 )
              {
                v79[1] = 0LL;
                v57[2] = 0LL;
                *v57 = v50;
                if ( a16 == 1 )
                {
                  *((_BYTE *)v57 + 16) = v49;
                  if ( v18 == 1 )
                    *((_BYTE *)v57 + 17) = v49;
                }
                else
                {
                  *((_BYTE *)v57 + 17) = v49;
                  if ( a16 == v18 )
                    *((_BYTE *)v57 + 16) = v49;
                }
                v58 = v57 + 1;
                *v58 = *(_QWORD *)(v19 + 280);
                *(_QWORD *)(v19 + 280) = v58;
              }
            }
          }
          else
          {
            *v24 = v50;
            if ( a16 == 1 )
            {
              *(_BYTE *)(v19 + 288) = v49;
              if ( a16 == v18 )
              {
                *(_BYTE *)(v19 + 289) = v49;
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                return v20;
              }
            }
            else
            {
              *(_BYTE *)(v19 + 289) = v49;
              if ( a16 == v18 )
              {
                *(_BYTE *)(v19 + 288) = v49;
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                return v20;
              }
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  return v20;
}
