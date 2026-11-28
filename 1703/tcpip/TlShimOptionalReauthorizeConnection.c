/*
 * XREFs of TlShimOptionalReauthorizeConnection @ 0x1C00177B0
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     ProcessAleForTcpFastPath @ 0x1C01384EC (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpAleReauthorizeConnection @ 0x1C00180A0 (WfpAleReauthorizeConnection.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0058DEC (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C00598E0 (WfpGetProfileIdFromPacketInbound.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C00BDEA0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     AleRequestTcpConnectionAbort @ 0x1C0143748 (AleRequestTcpConnectionAbort.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014E0CC (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpQueryForSingleProfile @ 0x1C01A136C (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C01A1410 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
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
        int a15,
        int a16)
{
  bool v16; // zf
  int v17; // r13d
  PKSPIN_LOCK v18; // r15
  __int64 v19; // rsi
  __int64 v21; // rbx
  __int64 v22; // rdi
  unsigned int ProfileIdFromPacketInbound; // r12d
  int v24; // esi
  unsigned int v25; // eax
  int v26; // edx
  int ThreadObjectCompartmentId; // ebx
  KIRQL v28; // r14
  _QWORD **v29; // rcx
  _QWORD *v30; // rax
  _QWORD *v31; // rdi
  KIRQL v32; // r15
  _QWORD *v33; // rax
  volatile signed __int32 *v34; // rbx
  int v35; // ebx
  KIRQL v36; // r15
  _QWORD **v37; // rcx
  _QWORD *v38; // rax
  _QWORD *v39; // rdi
  KIRQL v40; // r15
  _QWORD *v41; // rax
  volatile signed __int32 *v42; // rbx
  int v43; // ecx
  int **v44; // rbx
  _QWORD *v45; // rdi
  int v46; // r12d
  int v47; // eax
  unsigned int v48; // r12d
  bool v49; // al
  __int64 result; // rax
  int *v51; // rsi
  char v52; // r14
  char v53; // di
  int v54; // esi
  char v55; // di
  int *v56; // r14
  bool v57; // si
  int **v58; // rax
  char v59; // al
  int OutgoingPhysicalInterfaceForTunnel; // edi
  _QWORD *v61; // rax
  _SLIST_ENTRY *v62; // r14
  __int64 v63; // rax
  __int64 v64; // rsi
  _QWORD *v65; // rcx
  int **v66; // rcx
  _QWORD *v67; // rcx
  unsigned __int16 v68; // [rsp+B0h] [rbp-80h]
  int v69; // [rsp+B4h] [rbp-7Ch]
  unsigned int v70; // [rsp+B8h] [rbp-78h]
  int v71; // [rsp+C0h] [rbp-70h]
  PKSPIN_LOCK SpinLock; // [rsp+C8h] [rbp-68h]
  int v74; // [rsp+D8h] [rbp-58h] BYREF
  int v75; // [rsp+DCh] [rbp-54h]
  PVOID Context; // [rsp+E0h] [rbp-50h] BYREF
  int **v77; // [rsp+E8h] [rbp-48h] BYREF
  int v78; // [rsp+F0h] [rbp-40h]
  char v79; // [rsp+10Ch] [rbp-24h]
  int v80; // [rsp+110h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+118h] [rbp-18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+130h] [rbp+0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+148h] [rbp+18h] BYREF
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+160h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+178h] [rbp+48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+190h] [rbp+60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1A8h] [rbp+78h] BYREF

  SpinLock = (PKSPIN_LOCK)a3;
  v16 = (*(_DWORD *)(a3 + 36) & 0x80000) == 0;
  v17 = a4;
  v18 = (PKSPIN_LOCK)a3;
  v68 = a2;
  v19 = a1;
  v75 = 1;
  v69 = 0;
  if ( !v16 )
  {
    v17 = a4 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)(a3 + 36), 0xFFF7FFFF);
  }
  if ( a5 )
  {
    if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(a5 + 72), &v74, a3)
      || (v69 = v74, v74 != *(_DWORD *)(a5 + 48)) )
    {
      v17 |= 1u;
    }
  }
  if ( a16 == 1 || (a13 = 0LL, a16) )
    v21 = 0LL;
  else
    v21 = a12;
  v22 = (__int64)a14;
  ProfileIdFromPacketInbound = 0;
  Context = 0LL;
  if ( a14[5][5] != 131 )
  {
    if ( v21 || !a13 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a14 + 12);
      goto LABEL_62;
    }
    v24 = *(_DWORD *)(a13 + 272);
    v25 = 0;
    v26 = 0;
    v71 = 0;
    if ( v24 )
    {
      ThreadObjectCompartmentId = **a14;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v28 = KfRaiseIrql(2u);
      _InterlockedIncrement(&dword_1C01D6558);
      if ( !KeTestSpinLock(&qword_1C01D6550) )
      {
        _InterlockedDecrement(&dword_1C01D6558);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v81);
        _InterlockedIncrement(&dword_1C01D6558);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
      }
      v29 = (_QWORD **)(qword_1C01D6548 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01D6544 - 1)));
      v30 = *v29;
      if ( *v29 == v29 )
      {
LABEL_157:
        v31 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v31 = v30 - 6;
          if ( *((_DWORD *)v30 - 12) == ThreadObjectCompartmentId )
            break;
          v30 = (_QWORD *)*v30;
          if ( v30 == v29 )
            goto LABEL_157;
        }
        _InterlockedIncrement((volatile signed __int32 *)v31 + 8);
      }
      _InterlockedDecrement(&dword_1C01D6558);
      KeLowerIrql(v28);
      if ( v31 )
      {
        v32 = KfRaiseIrql(2u);
        _InterlockedIncrement((volatile signed __int32 *)v31 + 38);
        if ( !KeTestSpinLock(v31 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v31 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v31 + 18, &v82);
          _InterlockedIncrement((volatile signed __int32 *)v31 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
        }
        v33 = (_QWORD *)v31[20];
        if ( v33 == v31 + 20 )
        {
LABEL_158:
          v34 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v34 = (volatile signed __int32 *)(v33 - 21);
            if ( *((_DWORD *)v33 - 40) == v24 )
              break;
            v33 = (_QWORD *)*v33;
            if ( v33 == v31 + 20 )
              goto LABEL_158;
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
          ProfileIdFromPacketInbound = *((_DWORD *)v34 + 12);
          v71 = 1;
          if ( *((int *)v34 + 36) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v34 + 36, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(*((PIO_WORKITEM *)v34 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v34);
        }
      }
      v35 = **a14;
      if ( !v35 )
        v35 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v36 = KfRaiseIrql(2u);
      _InterlockedIncrement(dword_1C01DB7A8);
      if ( !KeTestSpinLock(&qword_1C01DB7A0) )
      {
        _InterlockedDecrement(dword_1C01DB7A8);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v83);
        _InterlockedIncrement(dword_1C01DB7A8);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
      }
      v37 = (_QWORD **)(qword_1C01DB798 + 16LL * (v35 & (unsigned int)(dword_1C01DB794 - 1)));
      v38 = *v37;
      if ( *v37 == v37 )
      {
LABEL_162:
        v39 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v39 = v38 - 6;
          if ( *((_DWORD *)v38 - 12) == v35 )
            break;
          v38 = (_QWORD *)*v38;
          if ( v38 == v37 )
            goto LABEL_162;
        }
        _InterlockedIncrement((volatile signed __int32 *)v39 + 8);
      }
      _InterlockedDecrement(dword_1C01DB7A8);
      KeLowerIrql(v36);
      if ( !v39 )
        goto LABEL_166;
      v40 = KfRaiseIrql(2u);
      _InterlockedIncrement((volatile signed __int32 *)v39 + 38);
      if ( !KeTestSpinLock(v39 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v39 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v39 + 18, &v84);
        _InterlockedIncrement((volatile signed __int32 *)v39 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
      }
      v41 = (_QWORD *)v39[20];
      if ( v41 == v39 + 20 )
      {
LABEL_163:
        v42 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v42 = (volatile signed __int32 *)(v41 - 21);
          if ( *((_DWORD *)v41 - 40) == v24 )
            break;
          v41 = (_QWORD *)*v41;
          if ( v41 == v39 + 20 )
            goto LABEL_163;
        }
        _InterlockedIncrement(v42 + 36);
      }
      _InterlockedDecrement((volatile signed __int32 *)v39 + 38);
      KeLowerIrql(v40);
      if ( *((int *)v39 + 8) <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v39 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v39[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v39);
      if ( v42 )
      {
        v26 = 1;
        v25 = *((_DWORD *)v42 + 12);
        v70 = v25;
        if ( *((int *)v42 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v42 + 36, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(*((PIO_WORKITEM *)v42 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v42);
          v25 = v70;
          v26 = 1;
        }
      }
      else
      {
LABEL_166:
        v25 = 0;
        v26 = 0;
      }
      v43 = v71;
      if ( v71 )
      {
        if ( !v26 )
        {
          v18 = SpinLock;
          v22 = (__int64)a14;
LABEL_60:
          if ( v43 )
          {
LABEL_61:
            v19 = a1;
            goto LABEL_62;
          }
LABEL_170:
          if ( !v26 )
            ProfileIdFromPacketInbound = *(_DWORD *)(v22 + 48);
          goto LABEL_61;
        }
      }
      else if ( v26 )
      {
        v18 = SpinLock;
        ProfileIdFromPacketInbound = v25;
        v22 = (__int64)a14;
        goto LABEL_170;
      }
      v18 = SpinLock;
      v22 = (__int64)a14;
      if ( ProfileIdFromPacketInbound < v25 )
        goto LABEL_60;
    }
    else
    {
      v43 = 0;
    }
    ProfileIdFromPacketInbound = v25;
    goto LABEL_60;
  }
  if ( v21 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           (_DWORD)a14,
                                           a10,
                                           0,
                                           v21,
                                           (__int64)&Context,
                                           0LL);
    if ( Context )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)Context + 12);
      IppDereferenceInterface(Context);
    }
    if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
    {
      LOBYTE(a3) = 1;
      IppResolveNeighbor(v21, 0LL, a3, 0LL);
    }
    v22 = (__int64)a14;
    if ( !ProfileIdFromPacketInbound && a14[5][6] == 14 )
      ProfileIdFromPacketInbound = WfpQueryForSingleProfile();
  }
  else if ( a13 )
  {
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a14, a2, a13);
  }
LABEL_62:
  v44 = (int **)(v18 + 34);
  LOBYTE(a3) = (v18[37] & 1) != 0 && ProfileIdFromPacketInbound != *((_DWORD *)v18 + 75);
  if ( (*((_DWORD *)v18 + 9) & 0x8000) != 0
    && ProfileIdFromPacketInbound
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(v18 + 34, ProfileIdFromPacketInbound, a3) )
  {
    _InterlockedAnd((volatile signed __int32 *)v18 + 9, 0xFFFF7FFF);
  }
  if ( (_BYTE)a3 )
  {
    v17 |= 8u;
    if ( gDbgBreakProfile )
    {
      if ( !ProfileIdFromPacketInbound )
        __debugbreak();
    }
  }
  if ( (v18[4] & 0x100000) == 0 && (*(_DWORD *)(v19 + 36) & 0x800) != 0 )
  {
    v17 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(v19 + 36), 0xFFFFF7FF);
  }
  if ( (*((_DWORD *)v18 + 9) & 0x800000) != 0 )
  {
    v17 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)v18 + 9, 0xFF7FFFFF);
  }
  if ( v17 )
  {
    v45 = 0LL;
    if ( (((v17 & 1) != 0) & (_BYTE)v18[37]) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v18, &v86);
      while ( *((_DWORD *)v18 + 2) )
        ;
      if ( v69 != *((_DWORD *)v18 + 76) )
      {
        v45 = (_QWORD *)v18[35];
        v18[35] = 0LL;
        *((_DWORD *)v18 + 76) = v69;
        *v44 = 0LL;
        *((_WORD *)v18 + 144) = 0;
      }
      KeReleaseInStackQueuedSpinLock(&v86);
      while ( v45 )
      {
        v62 = (_SLIST_ENTRY *)(v45 - 1);
        v63 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        v45 = (_QWORD *)*v45;
        if ( (unsigned int)v63 >= *(_DWORD *)gEdgeIFPPLookasideList )
          v63 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
        v64 = *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v63);
        if ( !*(_BYTE *)(v64 + 112) )
          PplpLazyInitializeLookasideList(
            gEdgeIFPPLookasideList,
            *(_QWORD *)(*((_QWORD *)gEdgeIFPPLookasideList + 4) + 8 * v63));
        ++*(_DWORD *)(v64 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v64) < *(_WORD *)(v64 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v64, v62);
        }
        else
        {
          ++*(_DWORD *)(v64 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v64 + 56))(v62, v64);
        }
      }
    }
    v46 = a16;
LABEL_76:
    v47 = WfpAleReauthorizeConnection(a1, v68, (_DWORD)v18, 0, a10, a7, a6, a11, a8);
    if ( (v17 & 1) != 0 )
      *((_DWORD *)v18 + 94) = v69;
    if ( v47 < 0 )
    {
      if ( (v80 & 0x20000000) != 0 && v46 == 1 )
        v48 = 3;
      else
        v48 = 0;
      if ( (v79 & 1) != 0 )
        v48 = 2;
    }
    else
    {
      v48 = v75;
    }
    v49 = (v17 & 8) != 0 && (v17 & 6) == 0;
    if ( v48 == 2 )
      return v48;
    if ( v49 )
    {
      if ( !v48 || v48 == 3 )
      {
        if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
        {
          if ( (v18[4] & 0x8800) == 0 )
            WfpAleCloseRemoteEndpointConnection(v18);
        }
        else if ( (*(_DWORD *)(a1 + 32) & 0x8820) == 0x20 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
          AleRequestTcpConnectionAbort(v68, a10, a7, a11, *(_DWORD *)(a1 + 28), a8);
        }
      }
      return v48;
    }
    v54 = (v18[4] & 0x100000) == 0;
    if ( v48 == 1 )
      v55 = 1;
    else
      v55 = (v48 != 0) + 2;
    v56 = a14[2];
    if ( (v18[37] & 1) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v18, &LockHandle);
      while ( *((_DWORD *)v18 + 2) )
        ;
      if ( *((_DWORD *)v18 + 76) == v69 )
      {
        v57 = a16 == v54;
        if ( *v44 )
        {
          if ( *v44 == v56 )
          {
            v58 = (int **)(v18 + 34);
          }
          else
          {
            v65 = (_QWORD *)v18[35];
            if ( v65 )
            {
              while ( 1 )
              {
                v58 = (int **)(v65 - 1);
                if ( (int *)*(v65 - 1) == v56 )
                  break;
                v65 = (_QWORD *)*v65;
                if ( !v65 )
                  goto LABEL_210;
              }
            }
            else
            {
LABEL_210:
              v58 = 0LL;
            }
          }
          v77 = v58;
          if ( v58 )
          {
            if ( a16 == 1 )
            {
              *((_BYTE *)v58 + 16) = v55;
              if ( v57 )
                *((_BYTE *)v58 + 17) = v55;
            }
            else
            {
              *((_BYTE *)v58 + 17) = v55;
              if ( v57 )
                *((_BYTE *)v58 + 16) = v55;
            }
          }
          else if ( !WfpAllocateFromPerProcessorLookasideList(gEdgeIFPPLookasideList, &v77) )
          {
            v66 = v77;
            if ( v77 )
            {
              v77[1] = 0LL;
              v66[2] = 0LL;
              *v66 = v56;
              if ( a16 == 1 )
              {
                *((_BYTE *)v66 + 16) = v55;
                if ( v57 )
                  *((_BYTE *)v66 + 17) = v55;
              }
              else
              {
                *((_BYTE *)v66 + 17) = v55;
                if ( v57 )
                  *((_BYTE *)v66 + 16) = v55;
              }
              v67 = v66 + 1;
              *v67 = v18[35];
              v18[35] = (KSPIN_LOCK)v67;
            }
          }
        }
        else
        {
          *v44 = v56;
          if ( a16 == 1 )
          {
            *((_BYTE *)v18 + 288) = v55;
            if ( v57 )
            {
              *((_BYTE *)v18 + 289) = v55;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return v48;
            }
          }
          else
          {
            *((_BYTE *)v18 + 289) = v55;
            if ( v57 )
            {
              *((_BYTE *)v18 + 288) = v55;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return v48;
            }
          }
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    return v48;
  }
  v51 = *(int **)(v22 + 16);
  v52 = 0;
  v46 = a16;
  if ( (v18[37] & 1) == 0 )
  {
LABEL_138:
    if ( a16 == 1 )
      LOBYTE(v17) = 2;
    else
      LOBYTE(v17) = 4;
    goto LABEL_76;
  }
  if ( *((_DWORD *)v18 + 76) == v69
    && *v44 == v51
    && (a16 == 1 ? (v53 = *((_BYTE *)v18 + 288)) : (v53 = *((_BYTE *)v18 + 289)), v53) )
  {
    if ( *((_DWORD *)v18 + 76) == v69 )
      goto LABEL_96;
  }
  else
  {
    v53 = v68;
  }
  KeAcquireInStackQueuedSpinLock(v18, &v85);
  while ( *((_DWORD *)v18 + 2) )
    ;
  if ( *((_DWORD *)v18 + 76) == v69 )
  {
    if ( *v44 == v51 )
    {
      v52 = 0;
      if ( a16 == 1 )
        v59 = *((_BYTE *)v18 + 288);
      else
        v59 = *((_BYTE *)v18 + 289);
      if ( !v59 )
        goto LABEL_137;
LABEL_143:
      v52 = 1;
      v53 = v59;
      goto LABEL_137;
    }
    v61 = (_QWORD *)v18[35];
    if ( v61 )
    {
      while ( (int *)*(v61 - 1) != v51 )
      {
        v61 = (_QWORD *)*v61;
        if ( !v61 )
          goto LABEL_137;
      }
      v52 = 0;
      v59 = a16 == 1 ? *((_BYTE *)v18 + 288) : *((_BYTE *)v18 + 289);
      if ( v59 )
        goto LABEL_143;
    }
  }
LABEL_137:
  KeReleaseInStackQueuedSpinLock(&v85);
  if ( !v52 )
    goto LABEL_138;
LABEL_96:
  if ( v53 == 1 )
    return 1LL;
  LOBYTE(a4) = 1;
  v78 = 4097;
  WfpAleReauthorizeConnection(a1, v68, (_DWORD)v18, a4, a10, a7, a6, a11, a8);
  result = 3LL;
  if ( v53 == 2 )
    return 0LL;
  return result;
}
