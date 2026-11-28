/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C0043100
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 * Callees:
 *     AleRequestTcpConnectionAbort @ 0x1C0004024 (AleRequestTcpConnectionAbort.c)
 *     IppResolveNeighbor @ 0x1C0010CD0 (IppResolveNeighbor.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C001ABDC (WfpGetProfileIdFromPacketInbound.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     WfpAleReauthorizeConnection @ 0x1C0078458 (WfpAleReauthorizeConnection.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00AB51C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C01516E0 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpQueryForSingleProfile @ 0x1C01B3CF0 (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01B3D94 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 */

__int64 __fastcall TlShimOptionalReauthorizeConnection(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        _DWORD *a11,
        __int64 a12,
        __int64 a13,
        unsigned int **a14,
        __int64 a15,
        unsigned int a16)
{
  int v16; // r13d
  __int64 v17; // rdi
  __int64 v18; // rsi
  unsigned int v19; // r12d
  unsigned int v20; // edx
  __int64 v21; // rcx
  unsigned int **v23; // r10
  unsigned int v24; // r14d
  _SLIST_ENTRY **v25; // rbx
  unsigned int *v26; // r14
  bool v27; // r15
  char v28; // si
  int v30; // r12d
  unsigned int v31; // eax
  int v32; // edx
  unsigned int ThreadObjectCompartmentId; // ebx
  KIRQL v34; // r15
  _QWORD **v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rsi
  KIRQL v38; // r15
  _QWORD *v39; // rax
  volatile signed __int32 *v40; // rbx
  unsigned int v41; // ebx
  KIRQL v42; // r15
  _QWORD **v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rsi
  KIRQL v46; // r15
  _QWORD *v47; // rax
  volatile signed __int32 *v48; // rbx
  int v49; // ecx
  _QWORD *v50; // rsi
  int v51; // eax
  bool v52; // al
  int v53; // esi
  char v54; // r14
  _SLIST_ENTRY *v55; // r15
  _SLIST_ENTRY *v56; // rax
  unsigned int v57; // r14d
  char v58; // al
  int OutgoingPhysicalInterfaceForTunnel; // esi
  unsigned int v60; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  char updated; // al
  _QWORD *v63; // rax
  char v64; // cl
  _SLIST_ENTRY *v65; // r15
  unsigned int v66; // r8d
  __int64 v67; // r9
  __int64 v68; // rax
  __int64 v69; // r14
  _QWORD *v70; // rcx
  PSLIST_ENTRY v71; // rcx
  _QWORD *v72; // rcx
  int v74; // [rsp+B4h] [rbp-7Ch]
  unsigned int v75; // [rsp+B8h] [rbp-78h]
  int v76; // [rsp+C0h] [rbp-70h]
  int v78; // [rsp+D8h] [rbp-58h] BYREF
  PVOID Context; // [rsp+E0h] [rbp-50h] BYREF
  PSLIST_ENTRY v80; // [rsp+E8h] [rbp-48h] BYREF
  int v81; // [rsp+F0h] [rbp-40h]
  char v82; // [rsp+10Ch] [rbp-24h]
  int v83; // [rsp+110h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+118h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v88; // [rsp+178h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v89; // [rsp+190h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+78h] BYREF

  v16 = a4;
  v17 = a3;
  v18 = a1;
  v19 = 1;
  v74 = 0;
  if ( (*(_DWORD *)(a3 + 36) & 0x80000) != 0 )
  {
    v16 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFFF7FFFF);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v78)
      || (v74 = v78, v78 != *(_DWORD *)(a5 + 48)) )
    {
      v16 |= 1u;
    }
  }
  v20 = a16;
  if ( a16 == 1 )
  {
    v21 = a13;
  }
  else
  {
    v21 = 0LL;
    if ( !a16 )
      goto LABEL_8;
  }
  a12 = 0LL;
LABEL_8:
  v23 = a14;
  v24 = 0;
  Context = 0LL;
  if ( a14[5][5] == 131 )
  {
    if ( !a12 )
    {
      if ( !v21 )
        goto LABEL_11;
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a16, v21);
      v23 = a14;
      v24 = ProfileIdFromPacketInbound;
      goto LABEL_87;
    }
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           (_DWORD)a14,
                                           a10,
                                           0,
                                           a12,
                                           (__int64)&Context,
                                           0LL);
    if ( Context )
    {
      v24 = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
      IppResolveNeighbor(a12, 0LL, 1, 0);
    v23 = a14;
    if ( !v24 && a14[5][6] == 14 )
    {
      v60 = WfpQueryForSingleProfile();
      v23 = a14;
      v24 = v60;
    }
LABEL_86:
    v18 = a1;
LABEL_87:
    v20 = a16;
    goto LABEL_11;
  }
  if ( !a12 && v21 )
  {
    v30 = *(_DWORD *)(v21 + 272);
    v31 = 0;
    v32 = 0;
    v76 = 0;
    if ( v30 )
    {
      ThreadObjectCompartmentId = **a14;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v34 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01E8550);
      if ( !KeTestSpinLock(&qword_1C01E8548) )
      {
        _InterlockedDecrement(&dword_1C01E8550);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v84);
        _InterlockedIncrement(&dword_1C01E8550);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
      }
      v35 = (_QWORD **)(qword_1C01E8540 + 16LL * (ThreadObjectCompartmentId & (dword_1C01E853C - 1)));
      v36 = *v35;
      if ( *v35 == v35 )
      {
LABEL_167:
        v37 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v37 = v36 - 6;
          if ( *((_DWORD *)v36 - 12) == ThreadObjectCompartmentId )
            break;
          v36 = (_QWORD *)*v36;
          if ( v36 == v35 )
            goto LABEL_167;
        }
        _InterlockedIncrement((volatile signed __int32 *)v37 + 8);
      }
      _InterlockedDecrement(&dword_1C01E8550);
      KeLowerIrql(v34);
      if ( v37 )
      {
        v38 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v37 + 38);
        if ( !KeTestSpinLock(v37 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v37 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v37 + 18, &v85);
          _InterlockedIncrement((volatile signed __int32 *)v37 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
        }
        v39 = (_QWORD *)v37[20];
        if ( v39 == v37 + 20 )
        {
LABEL_168:
          v40 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v40 = (volatile signed __int32 *)(v39 - 21);
            if ( *((_DWORD *)v39 - 40) == v30 )
              break;
            v39 = (_QWORD *)*v39;
            if ( v39 == v37 + 20 )
              goto LABEL_168;
          }
          _InterlockedIncrement(v40 + 36);
        }
        _InterlockedDecrement((volatile signed __int32 *)v37 + 38);
        KeLowerIrql(v38);
        if ( *((int *)v37 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v37 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v37[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v37);
        if ( v40 )
        {
          v24 = *((_DWORD *)v40 + 12);
          v76 = 1;
          if ( *((int *)v40 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v40 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v40 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v40);
        }
      }
      v41 = **a14;
      if ( !v41 )
        v41 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v42 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01ED790);
      if ( !KeTestSpinLock(&qword_1C01ED788) )
      {
        _InterlockedDecrement(&dword_1C01ED790);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v86);
        _InterlockedIncrement(&dword_1C01ED790);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
      }
      v43 = (_QWORD **)(qword_1C01ED780 + 16LL * (v41 & (dword_1C01ED77C - 1)));
      v44 = *v43;
      if ( *v43 == v43 )
      {
LABEL_172:
        v45 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v45 = v44 - 6;
          if ( *((_DWORD *)v44 - 12) == v41 )
            break;
          v44 = (_QWORD *)*v44;
          if ( v44 == v43 )
            goto LABEL_172;
        }
        _InterlockedIncrement((volatile signed __int32 *)v45 + 8);
      }
      _InterlockedDecrement(&dword_1C01ED790);
      KeLowerIrql(v42);
      if ( !v45 )
        goto LABEL_151;
      v46 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v45 + 38);
      if ( !KeTestSpinLock(v45 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v45 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v45 + 18, &v87);
        _InterlockedIncrement((volatile signed __int32 *)v45 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v87);
      }
      v47 = (_QWORD *)v45[20];
      if ( v47 == v45 + 20 )
      {
LABEL_68:
        v48 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v48 = (volatile signed __int32 *)(v47 - 21);
          if ( *((_DWORD *)v47 - 40) == v30 )
            break;
          v47 = (_QWORD *)*v47;
          if ( v47 == v45 + 20 )
            goto LABEL_68;
        }
        _InterlockedIncrement(v48 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v45 + 38);
      KeLowerIrql(v46);
      if ( *((int *)v45 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v45[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v45);
      if ( v48 )
      {
        v32 = 1;
        v31 = *((_DWORD *)v48 + 12);
        v75 = v31;
        if ( *((int *)v48 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v48 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v48 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v48);
          v31 = v75;
          v32 = 1;
        }
      }
      else
      {
LABEL_151:
        v31 = 0;
        v32 = 0;
      }
      v49 = v76;
      if ( v76 )
      {
        if ( !v32 )
          goto LABEL_83;
      }
      else if ( v32 )
      {
        v24 = v31;
        goto LABEL_177;
      }
      if ( v24 < v31 )
      {
LABEL_83:
        if ( v49 )
        {
          v23 = a14;
LABEL_85:
          v19 = 1;
          goto LABEL_86;
        }
LABEL_177:
        v23 = a14;
        if ( !v32 )
          v24 = *((_DWORD *)a14 + 12);
        goto LABEL_85;
      }
    }
    else
    {
      v49 = 0;
    }
    v24 = v31;
    goto LABEL_83;
  }
  v24 = *((_DWORD *)a14 + 12);
LABEL_11:
  v25 = (_SLIST_ENTRY **)(v17 + 272);
  LOBYTE(a3) = (*(_BYTE *)(v17 + 296) & 1) != 0 && v24 != *(_DWORD *)(v17 + 300);
  if ( (*(_DWORD *)(v17 + 36) & 0x8000) != 0 )
  {
    if ( v24 )
    {
      updated = AleEdgeIFsUpdateOriginalProfileId(v17 + 272, v24, a3);
      v20 = a16;
      if ( updated )
        _InterlockedAnd((volatile signed __int32 *)(v17 + 36), 0xFFFF7FFF);
    }
  }
  if ( (_BYTE)a3 )
  {
    v16 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !v24 )
        __debugbreak();
    }
  }
  if ( (*(_DWORD *)(v17 + 32) & 0x100000) == 0 && (*(_DWORD *)(v18 + 36) & 0x800) != 0 )
  {
    v16 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(v18 + 36), 0xFFFFF7FF);
  }
  if ( (*(_DWORD *)(v17 + 36) & 0x800000) != 0 )
  {
    v16 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(v17 + 36), 0xFF7FFFFF);
  }
  if ( !v16 )
  {
    v26 = v23[2];
    v27 = 0;
    if ( (*(_BYTE *)(v17 + 296) & 1) == 0 )
    {
      v57 = a16;
LABEL_147:
      if ( v57 == 1 )
        LOBYTE(v16) = 2;
      else
        LOBYTE(v16) = 4;
      goto LABEL_89;
    }
    if ( *(_DWORD *)(v17 + 304) == v74
      && *v25 == (_SLIST_ENTRY *)v26
      && (v20 == 1 ? (v28 = *(_BYTE *)(v17 + 288)) : (v28 = *(_BYTE *)(v17 + 289)), v28) )
    {
      if ( *(_DWORD *)(v17 + 304) == v74 )
      {
LABEL_29:
        if ( v28 != 1 )
        {
          LOBYTE(a4) = 1;
          v81 = 4097;
          WfpAleReauthorizeConnection(a1, a2, v17, a4, a10, a7, a6, (__int64)a11, a8);
          v19 = 3;
          if ( v28 == 2 )
            return 0;
        }
        return v19;
      }
    }
    else
    {
      v28 = a2;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &v88);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    if ( *(_DWORD *)(v17 + 304) == v74 )
    {
      if ( *v25 == (_SLIST_ENTRY *)v26 )
      {
        v57 = a16;
        v27 = 0;
        if ( a16 == 1 )
          v58 = *(_BYTE *)(v17 + 288);
        else
          v58 = *(_BYTE *)(v17 + 289);
        if ( v58 )
        {
          v28 = v58;
          v27 = 1;
        }
        goto LABEL_146;
      }
      v63 = *(_QWORD **)(v17 + 280);
      if ( v63 )
      {
        while ( (unsigned int *)*(v63 - 1) != v26 )
        {
          v63 = (_QWORD *)*v63;
          if ( !v63 )
            goto LABEL_153;
        }
        v57 = a16;
        if ( a16 == 1 )
          v64 = *(_BYTE *)(v17 + 288);
        else
          v64 = *(_BYTE *)(v17 + 289);
        if ( v64 )
          v28 = v64;
        v27 = v64 != 0;
LABEL_146:
        KeReleaseInStackQueuedSpinLock(&v88);
        if ( v27 )
          goto LABEL_29;
        goto LABEL_147;
      }
    }
LABEL_153:
    v57 = a16;
    goto LABEL_146;
  }
  v50 = 0LL;
  if ( (((v16 & 1) != 0) & *(_BYTE *)(v17 + 296)) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &v89);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    if ( v74 != *(_DWORD *)(v17 + 304) )
    {
      v50 = *(_QWORD **)(v17 + 280);
      *(_QWORD *)(v17 + 280) = 0LL;
      *(_DWORD *)(v17 + 304) = v74;
      *v25 = 0LL;
      *(_WORD *)(v17 + 288) = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v89);
    while ( v50 )
    {
      v65 = (_SLIST_ENTRY *)(v50 - 1);
      v50 = (_QWORD *)*v50;
      v66 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v67 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
      v68 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
      if ( v66 < *(_DWORD *)gEdgeIFPPLookasideList )
        v68 = v66;
      v69 = *(_QWORD *)(v67 + 8 * v68);
      if ( !*(_BYTE *)(v69 + 112) )
        PplpLazyInitializeLookasideList((__int64)gEdgeIFPPLookasideList, *(_QWORD *)(v67 + 8 * v68));
      ++*(_DWORD *)(v69 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v69) < *(_WORD *)(v69 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v69, v65);
      }
      else
      {
        ++*(_DWORD *)(v69 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v69 + 56))(v65, v69);
      }
    }
  }
LABEL_89:
  v51 = WfpAleReauthorizeConnection(a1, a2, v17, 0, a10, a7, a6, (__int64)a11, a8);
  if ( (v16 & 1) != 0 )
    *(_DWORD *)(v17 + 376) = v74;
  if ( v51 < 0 )
  {
    v19 = (v83 & 0x20000000) != 0 && a16 == 1 ? 3 : 0;
    if ( (v82 & 1) != 0 )
      v19 = 2;
  }
  v52 = (v16 & 8) != 0 && (v16 & 6) == 0;
  if ( v19 != 2 )
  {
    if ( v52 )
    {
      if ( !v19 || v19 == 3 )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(v17 + 32) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v17);
        }
        else if ( (*(_DWORD *)(a1 + 32) & 0x8820) == 0x20 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
          AleRequestTcpConnectionAbort(a2, a10, a7, a11, *(_DWORD *)(a1 + 28), a8);
        }
      }
    }
    else
    {
      v53 = (*(_DWORD *)(v17 + 32) & 0x100000) == 0;
      if ( v19 == 1 )
      {
        v54 = 1;
      }
      else if ( v19 )
      {
        v54 = 3;
      }
      else
      {
        v54 = 2;
      }
      v55 = (_SLIST_ENTRY *)a14[2];
      if ( (*(_BYTE *)(v17 + 296) & 1) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &LockHandle);
        while ( *(_DWORD *)(v17 + 8) )
          ;
        if ( *(_DWORD *)(v17 + 304) == v74 )
        {
          if ( *v25 )
          {
            if ( *v25 == v55 )
            {
              v56 = (_SLIST_ENTRY *)(v17 + 272);
            }
            else
            {
              v70 = *(_QWORD **)(v17 + 280);
              if ( v70 )
              {
                while ( 1 )
                {
                  v56 = (_SLIST_ENTRY *)(v70 - 1);
                  if ( (_SLIST_ENTRY *)*(v70 - 1) == v55 )
                    break;
                  v70 = (_QWORD *)*v70;
                  if ( !v70 )
                    goto LABEL_215;
                }
              }
              else
              {
LABEL_215:
                v56 = 0LL;
              }
            }
            v80 = v56;
            if ( v56 )
            {
              if ( a16 == 1 )
              {
                LOBYTE(v56[1].Next) = v54;
                if ( v53 == 1 )
                  BYTE1(v56[1].Next) = v54;
              }
              else
              {
                BYTE1(v56[1].Next) = v54;
                if ( a16 == v53 )
                  LOBYTE(v56[1].Next) = v54;
              }
            }
            else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v80) )
            {
              v71 = v80;
              if ( v80 )
              {
                *((_QWORD *)&v80->Next + 1) = 0LL;
                v71[1].Next = 0LL;
                v71->Next = v55;
                if ( a16 == 1 )
                {
                  LOBYTE(v71[1].Next) = v54;
                  if ( v53 == 1 )
                    BYTE1(v71[1].Next) = v54;
                }
                else
                {
                  BYTE1(v71[1].Next) = v54;
                  if ( a16 == v53 )
                    LOBYTE(v71[1].Next) = v54;
                }
                v72 = &v71->Next + 1;
                *v72 = *(_QWORD *)(v17 + 280);
                *(_QWORD *)(v17 + 280) = v72;
              }
            }
          }
          else
          {
            *v25 = v55;
            if ( a16 == 1 )
            {
              *(_BYTE *)(v17 + 288) = v54;
              if ( v53 == 1 )
              {
                *(_BYTE *)(v17 + 289) = v54;
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                return v19;
              }
            }
            else
            {
              *(_BYTE *)(v17 + 289) = v54;
              if ( a16 == v53 )
              {
                *(_BYTE *)(v17 + 288) = v54;
                KeReleaseInStackQueuedSpinLock(&LockHandle);
                return v19;
              }
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
    }
  }
  return v19;
}
