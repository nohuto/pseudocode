/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C0012BC0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C0131950 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00055EC (WfpAllocateFromPerProcessorLookasideList.c)
 *     IppResolveNeighbor @ 0x1C00382C0 (IppResolveNeighbor.c)
 *     WfpAleReauthorizeConnection @ 0x1C0054FDC (WfpAleReauthorizeConnection.c)
 *     AleEdgeIFsCleanup @ 0x1C0057D9C (AleEdgeIFsCleanup.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     AleRequestTcpConnectionAbort @ 0x1C007FB34 (AleRequestTcpConnectionAbort.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00BABFC (AleEdgeIFsUpdateOriginalProfileId.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C0145674 (WfpAleCloseRemoteEndpointConnection.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C01879F0 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpQueryForSingleProfile @ 0x1C0187AAC (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C0187B48 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
        int **a14,
        __int64 a15,
        unsigned int a16)
{
  int v16; // r12d
  __int64 v17; // r15
  __int64 v18; // rdi
  unsigned int v19; // r13d
  __int64 v20; // r9
  int **v23; // r10
  unsigned int v24; // esi
  int OutgoingPhysicalInterfaceForTunnel; // edi
  unsigned int v26; // eax
  _SLIST_ENTRY **v27; // rbx
  unsigned int ProfileIdFromPacketInbound; // eax
  unsigned int v29; // edx
  int v30; // r9d
  int ThreadObjectCompartmentId; // ebx
  KIRQL v32; // r14
  _QWORD **v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rdi
  __int64 v36; // rdx
  KIRQL v37; // r14
  _QWORD *v38; // rax
  volatile signed __int32 *v39; // rbx
  int v40; // ebx
  KIRQL v41; // r14
  _QWORD **v42; // rcx
  _QWORD *v43; // rax
  _QWORD *v44; // rdi
  KIRQL v45; // r14
  _QWORD *v46; // rax
  volatile signed __int32 *v47; // rbx
  _SLIST_ENTRY *v48; // rdi
  char v49; // r14
  char v50; // si
  unsigned int v51; // edi
  char v52; // al
  _QWORD *v53; // rax
  __int64 v54; // rdi
  int v55; // eax
  bool v56; // al
  int v57; // r14d
  char v58; // di
  _SLIST_ENTRY *v59; // rsi
  bool v60; // r14
  _SLIST_ENTRY *v61; // rcx
  _QWORD *v62; // rax
  PSLIST_ENTRY v63; // rcx
  _QWORD *v64; // rcx
  _QWORD *v65; // rcx
  int v66; // eax
  unsigned __int16 v68; // [rsp+B0h] [rbp-80h]
  int v69; // [rsp+B4h] [rbp-7Ch]
  unsigned int v70; // [rsp+B8h] [rbp-78h]
  int v72; // [rsp+CCh] [rbp-64h]
  int v73; // [rsp+D0h] [rbp-60h]
  int v74; // [rsp+D4h] [rbp-5Ch] BYREF
  PVOID Context; // [rsp+D8h] [rbp-58h] BYREF
  PSLIST_ENTRY v76; // [rsp+E0h] [rbp-50h] BYREF
  int v77; // [rsp+E8h] [rbp-48h]
  char v78; // [rsp+104h] [rbp-2Ch]
  int v79; // [rsp+108h] [rbp-28h]
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+110h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+128h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+140h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+158h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+170h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+188h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+1A0h] [rbp+70h] BYREF

  v68 = a2;
  v16 = a4;
  v17 = a3;
  v18 = a1;
  v69 = 0;
  v19 = 1;
  if ( (*(_DWORD *)(a3 + 36) & 0x80000) != 0 )
  {
    v16 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFFF7FFFF);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 56), &v74)
      || (v69 = v74, v74 != *(_DWORD *)(a5 + 48)) )
    {
      v16 |= 1u;
    }
  }
  v20 = a16;
  if ( a16 == 1 || (a13 = 0LL, a16) )
    a12 = 0LL;
  v23 = a14;
  v24 = 0;
  Context = 0LL;
  if ( a14[5][5] != 131 )
  {
    if ( a12 || !a13 )
    {
      v24 = *((_DWORD *)a14 + 12);
      goto LABEL_23;
    }
    v29 = 0;
    v30 = 0;
    v73 = 0;
    a3 = 0LL;
    v72 = *(_DWORD *)(a13 + 272);
    if ( !v72 )
      goto LABEL_79;
    ThreadObjectCompartmentId = **a14;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), 0LL);
    v32 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B0608);
    if ( !KeTestSpinLock(&qword_1C01B0600) )
    {
      _InterlockedDecrement(dword_1C01B0608);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &LockHandle);
      _InterlockedIncrement(dword_1C01B0608);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v33 = (_QWORD **)(qword_1C01B05F8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01B05F4 - 1)));
    v34 = *v33;
    if ( *v33 == v33 )
    {
LABEL_38:
      v35 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v35 = v34 - 3;
        if ( *((_DWORD *)v34 - 6) == ThreadObjectCompartmentId )
          break;
        v34 = (_QWORD *)*v34;
        if ( v34 == v33 )
          goto LABEL_38;
      }
      _InterlockedIncrement((volatile signed __int32 *)v35 + 4);
    }
    _InterlockedDecrement(dword_1C01B0608);
    KeLowerIrql(v32);
    if ( v35 )
    {
      v37 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v35 + 34);
      if ( !KeTestSpinLock(v35 + 16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v35 + 34);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v35 + 16, &v86);
        _InterlockedIncrement((volatile signed __int32 *)v35 + 34);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
      }
      v38 = (_QWORD *)v35[18];
      if ( v38 == v35 + 18 )
      {
LABEL_45:
        v39 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v39 = (volatile signed __int32 *)(v38 - 21);
          if ( *((_DWORD *)v38 - 40) == v72 )
            break;
          v38 = (_QWORD *)*v38;
          if ( v38 == v35 + 18 )
            goto LABEL_45;
        }
        _InterlockedIncrement(v39 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v35 + 34);
      KeLowerIrql(v37);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v35);
      if ( v39 )
      {
        v24 = *((_DWORD *)v39 + 12);
        v73 = 1;
        if ( _InterlockedExchangeAdd(v39 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v39 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v39);
      }
    }
    v40 = **a14;
    if ( !v40 )
      v40 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v36);
    v41 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01B5808);
    if ( !KeTestSpinLock(&qword_1C01B5800) )
    {
      _InterlockedDecrement(dword_1C01B5808);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v85);
      _InterlockedIncrement(dword_1C01B5808);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
    }
    v42 = (_QWORD **)(qword_1C01B57F8 + 16LL * (v40 & (unsigned int)(dword_1C01B57F4 - 1)));
    v43 = *v42;
    if ( *v42 == v42 )
    {
LABEL_58:
      v44 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v44 = v43 - 3;
        if ( *((_DWORD *)v43 - 6) == v40 )
          break;
        v43 = (_QWORD *)*v43;
        if ( v43 == v42 )
          goto LABEL_58;
      }
      _InterlockedIncrement((volatile signed __int32 *)v44 + 4);
    }
    _InterlockedDecrement(dword_1C01B5808);
    KeLowerIrql(v41);
    if ( !v44 )
      goto LABEL_75;
    v45 = KfRaiseIrql(2u);
    _InterlockedIncrement((volatile signed __int32 *)v44 + 34);
    if ( !KeTestSpinLock(v44 + 16) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v44 + 34);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v44 + 16, &v80);
      _InterlockedIncrement((volatile signed __int32 *)v44 + 34);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
    }
    v46 = (_QWORD *)v44[18];
    if ( v46 == v44 + 18 )
    {
LABEL_65:
      v47 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v47 = (volatile signed __int32 *)(v46 - 21);
        if ( *((_DWORD *)v46 - 40) == v72 )
          break;
        v46 = (_QWORD *)*v46;
        if ( v46 == v44 + 18 )
          goto LABEL_65;
      }
      _InterlockedIncrement(v47 + 36);
    }
    _InterlockedDecrement((volatile signed __int32 *)v44 + 34);
    KeLowerIrql(v45);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v44 + 4, 0xFFFFFFFF) == 1 )
      IppCleanupCompartment(v44);
    if ( v47 )
    {
      v29 = *((_DWORD *)v47 + 12);
      a3 = 1LL;
      v70 = v29;
      v19 = 1;
      if ( _InterlockedExchangeAdd(v47 + 36, 0xFFFFFFFF) == 1 )
      {
        IoQueueWorkItem(*((PIO_WORKITEM *)v47 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v47);
        v29 = v70;
        a3 = 1LL;
      }
    }
    else
    {
LABEL_75:
      v29 = 0;
      v19 = 1;
      a3 = 0LL;
    }
    v30 = v73;
    if ( v73 )
    {
      if ( !(_DWORD)a3 )
        goto LABEL_80;
    }
    else if ( (_DWORD)a3 )
    {
      v24 = v29;
      goto LABEL_81;
    }
    if ( v24 >= v29 )
LABEL_79:
      v24 = v29;
LABEL_80:
    if ( v30 )
    {
      v23 = a14;
LABEL_21:
      v18 = a1;
      goto LABEL_22;
    }
LABEL_81:
    v23 = a14;
    if ( !(_DWORD)a3 )
      v24 = *((_DWORD *)a14 + 12);
    goto LABEL_21;
  }
  if ( a12 )
  {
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
      IppResolveNeighbor(a12, 0LL, 1LL);
    v23 = a14;
    if ( !v24 && a14[5][6] == 14 )
    {
      v26 = WfpQueryForSingleProfile();
      v23 = a14;
      v24 = v26;
    }
    goto LABEL_21;
  }
  if ( !a13 )
    goto LABEL_23;
  ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a2, a13);
  v23 = a14;
  v24 = ProfileIdFromPacketInbound;
LABEL_22:
  v20 = a16;
LABEL_23:
  v27 = (_SLIST_ENTRY **)(v17 + 272);
  LOBYTE(a3) = (*(_BYTE *)(v17 + 296) & 1) != 0 && v24 != *(_DWORD *)(v17 + 300);
  if ( (*(_DWORD *)(v17 + 36) & 0x8000) != 0
    && v24
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v17 + 272, v24, a3, v20) )
  {
    _InterlockedAnd((volatile signed __int32 *)(v17 + 36), 0xFFFF7FFF);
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
  if ( !v16 )
  {
    v48 = (_SLIST_ENTRY *)v23[2];
    v49 = 0;
    if ( (*(_BYTE *)(v17 + 296) & 1) == 0 )
    {
      v51 = a16;
LABEL_129:
      LOBYTE(v16) = 4;
      if ( v51 == 1 )
        LOBYTE(v16) = 2;
      goto LABEL_139;
    }
    if ( *(_DWORD *)(v17 + 304) == v69
      && *v27 == v48
      && ((_DWORD)v20 != 1 ? (v50 = *(_BYTE *)(v17 + 289)) : (v50 = *(_BYTE *)(v17 + 288)), v50) )
    {
      if ( *(_DWORD *)(v17 + 304) == v69 )
      {
LABEL_124:
        if ( v50 != 1 )
        {
          LOBYTE(v20) = 1;
          v77 = 4097;
          WfpAleReauthorizeConnection(a1, v68, v17, v20, a10, a7, a6, a11, a8);
          v19 = 3;
          if ( v50 == 2 )
            return 0;
        }
        return v19;
      }
    }
    else
    {
      v50 = v68;
    }
    RtlAcquireWriteLock(v17, &v81);
    if ( *(_DWORD *)(v17 + 304) == v69 )
    {
      if ( *v27 == v48 )
      {
LABEL_113:
        v51 = a16;
        v49 = 0;
        if ( a16 == 1 )
          v52 = *(_BYTE *)(v17 + 288);
        else
          v52 = *(_BYTE *)(v17 + 289);
        if ( v52 )
        {
          v50 = v52;
          v49 = 1;
        }
LABEL_122:
        KeReleaseInStackQueuedSpinLock(&v81);
        if ( v49 )
        {
          LODWORD(v20) = a16;
          goto LABEL_124;
        }
        goto LABEL_129;
      }
      v53 = *(_QWORD **)(v17 + 280);
      if ( v53 )
      {
        while ( (_SLIST_ENTRY *)*(v53 - 1) != v48 )
        {
          v53 = (_QWORD *)*v53;
          if ( !v53 )
            goto LABEL_121;
        }
        goto LABEL_113;
      }
    }
LABEL_121:
    v51 = a16;
    goto LABEL_122;
  }
  if ( (v16 & 1) != 0 )
  {
    v54 = 0LL;
    if ( (*(_BYTE *)(v17 + 296) & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &v82);
      while ( *(_DWORD *)(v17 + 8) )
        ;
      if ( v69 != *(_DWORD *)(v17 + 304) )
      {
        v54 = *(_QWORD *)(v17 + 280);
        *(_QWORD *)(v17 + 280) = 0LL;
        *(_DWORD *)(v17 + 304) = v69;
        *v27 = 0LL;
        *(_WORD *)(v17 + 288) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v82);
      AleEdgeIFsCleanup(v54);
    }
  }
LABEL_139:
  v55 = WfpAleReauthorizeConnection(a1, v68, v17, 0, a10, a7, a6, a11, a8);
  if ( (v16 & 1) != 0 )
    *(_DWORD *)(v17 + 376) = v69;
  if ( v55 < 0 )
  {
    v19 = (v79 & 0x20000000) != 0 && a16 == 1 ? 3 : 0;
    if ( (v78 & 1) != 0 )
      v19 = 2;
  }
  v56 = (v16 & 8) != 0 && (v16 & 6) == 0;
  if ( v19 != 2 )
  {
    if ( v56 )
    {
      if ( !v19 || v19 == 3 )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (v66 = *(_DWORD *)(a1 + 32), (v66 & 0x10) != 0) )
        {
          if ( (*(_DWORD *)(v17 + 32) & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v17);
        }
        else if ( (v66 & 0x800) == 0 && (*(_DWORD *)(a1 + 32) & 0x8020) == 0x20 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
          AleRequestTcpConnectionAbort(v68, a10, a7, a11, *(_DWORD *)(a1 + 28), a8);
        }
      }
    }
    else
    {
      v57 = (*(_DWORD *)(v17 + 32) & 0x100000) == 0;
      if ( v19 == 1 )
        v58 = 1;
      else
        v58 = (v19 != 0) + 2;
      v59 = (_SLIST_ENTRY *)a14[2];
      if ( (*(_BYTE *)(v17 + 296) & 1) != 0 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v17, &v84);
        while ( *(_DWORD *)(v17 + 8) )
          ;
        if ( *(_DWORD *)(v17 + 304) == v69 )
        {
          v60 = a16 == v57;
          if ( *v27 )
          {
            if ( *v27 == v59 )
            {
              v61 = (_SLIST_ENTRY *)(v17 + 272);
            }
            else
            {
              v62 = *(_QWORD **)(v17 + 280);
              if ( v62 )
              {
                while ( 1 )
                {
                  v61 = (_SLIST_ENTRY *)(v62 - 1);
                  if ( (_SLIST_ENTRY *)*(v62 - 1) == v59 )
                    break;
                  v62 = (_QWORD *)*v62;
                  if ( !v62 )
                    goto LABEL_171;
                }
              }
              else
              {
LABEL_171:
                v61 = 0LL;
              }
            }
            v76 = v61;
            if ( v61 )
            {
              if ( a16 == 1 )
              {
                LOBYTE(v61[1].Next) = v58;
                if ( v60 )
                {
                  BYTE1(v61[1].Next) = v58;
                  KeReleaseInStackQueuedSpinLock(&v84);
                  return v19;
                }
              }
              else
              {
                BYTE1(v61[1].Next) = v58;
                if ( v60 )
                  LOBYTE(v61[1].Next) = v58;
              }
            }
            else if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gEdgeIFPPLookasideList, &v76) )
            {
              v63 = v76;
              if ( v76 )
              {
                *((_QWORD *)&v76->Next + 1) = 0LL;
                v63[1].Next = 0LL;
                v63->Next = v59;
                if ( a16 == 1 )
                {
                  LOBYTE(v63[1].Next) = v58;
                  if ( v60 )
                  {
                    BYTE1(v63[1].Next) = v58;
                    v64 = &v63->Next + 1;
                    *v64 = *(_QWORD *)(v17 + 280);
                    *(_QWORD *)(v17 + 280) = v64;
                    KeReleaseInStackQueuedSpinLock(&v84);
                    return v19;
                  }
                }
                else
                {
                  BYTE1(v63[1].Next) = v58;
                  if ( v60 )
                    LOBYTE(v63[1].Next) = v58;
                }
                v65 = &v63->Next + 1;
                *v65 = *(_QWORD *)(v17 + 280);
                *(_QWORD *)(v17 + 280) = v65;
                KeReleaseInStackQueuedSpinLock(&v84);
                return v19;
              }
            }
          }
          else
          {
            *v27 = v59;
            if ( a16 == 1 )
            {
              *(_BYTE *)(v17 + 288) = v58;
              if ( v60 )
              {
                *(_BYTE *)(v17 + 289) = v58;
                KeReleaseInStackQueuedSpinLock(&v84);
                return v19;
              }
            }
            else
            {
              *(_BYTE *)(v17 + 289) = v58;
              if ( v60 )
              {
                *(_BYTE *)(v17 + 288) = v58;
                KeReleaseInStackQueuedSpinLock(&v84);
                return v19;
              }
            }
          }
        }
        KeReleaseInStackQueuedSpinLock(&v84);
      }
    }
  }
  return v19;
}
