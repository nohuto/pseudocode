/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C005F964
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C005F890 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     InetResolveSetSockOptSs @ 0x1C005D5C8 (InetResolveSetSockOptSs.c)
 *     TcpSetSoLevelOption @ 0x1C005EAC0 (TcpSetSoLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C005ECAC (TcpSetSioLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C005EE84 (TcpSetTcpLevelOption.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0085550 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     TcpDereferenceEndpoint @ 0x1C008758C (TcpDereferenceEndpoint.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     InetInspectFirewallSystemPort @ 0x1C0093384 (InetInspectFirewallSystemPort.c)
 *     InetInspectSocketPropertyValue @ 0x1C0096A80 (InetInspectSocketPropertyValue.c)
 *     TcpEndpointSoAccessCheck @ 0x1C009746C (TcpEndpointSoAccessCheck.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00BF070 (TcpPortReservationWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpHandleSockOptSioWake @ 0x1C012A680 (TcpHandleSockOptSioWake.c)
 *     TcpTraceAssociateNameResEvent @ 0x1C012AD20 (TcpTraceAssociateNameResEvent.c)
 *     QimInspectAssociateQoS @ 0x1C015175C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0151888 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        int a4,
        int a5,
        _BYTE *Source2,
        unsigned __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  unsigned int v12; // esi
  KIRQL v13; // r15
  int v14; // ecx
  int v15; // ecx
  int v16; // ebx
  int v17; // eax
  KIRQL v18; // dl
  KSPIN_LOCK *v19; // rcx
  PKSPIN_LOCK v21; // rbx
  unsigned int v22; // r14d
  __int64 CompartmentUnderLock; // r14
  int v24; // r8d
  __int16 v25; // dx
  int *v26; // rcx
  int *v27; // rdx
  __int64 v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // r15
  KSPIN_LOCK v31; // rbx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 v37; // rdi
  KSPIN_LOCK v38; // r14
  _QWORD *v39; // r15
  KIRQL v40; // r12
  __int64 v41; // rcx
  int v42; // eax
  KSPIN_LOCK v43; // rcx
  int v44; // eax
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  KIRQL v46[3]; // [rsp+51h] [rbp-AFh] BYREF
  int v47; // [rsp+54h] [rbp-ACh]
  int v48; // [rsp+58h] [rbp-A8h]
  unsigned int v49; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A0h]
  KSPIN_LOCK v51; // [rsp+68h] [rbp-98h]
  __int64 v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h] BYREF
  int *v54; // [rsp+80h] [rbp-80h]
  PVOID Object; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  _DWORD *v57; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v58[20]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v59[4]; // [rsp+140h] [rbp+40h] BYREF

  v12 = 0;
  v48 = a4;
  v50 = a8;
  v51 = a3;
  v52 = a2;
  NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v13 = NewIrql;
  if ( a4 == 6 )
  {
    v17 = TcpSetTcpLevelOption((__int64)(SpinLock + 18), a5, Source2, a7, 0LL);
    goto LABEL_17;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 == 12293 )
    {
      if ( a7 >= 4 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          if ( (*((_BYTE *)SpinLock + 180) & 8) != 0 )
          {
            v16 = -1073741637;
            goto LABEL_18;
          }
          *((_BYTE *)SpinLock + 178) ^= (*((_BYTE *)SpinLock + 178) ^ ((*(_DWORD *)Source2 != 0) << 6)) & 0x40;
          goto LABEL_39;
        }
        goto LABEL_138;
      }
      goto LABEL_137;
    }
    if ( a5 == 12295 )
    {
      if ( a7 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          if ( (*((_BYTE *)SpinLock + 179) & 1) == 0
            && (*((_BYTE *)SpinLock + 178) & 0x40) == 0
            && *((char *)SpinLock + 177) >= 0
            && (*((_BYTE *)SpinLock + 180) & 0x10) == 0 )
          {
            v21 = TcpCompartmentSet;
            v22 = *(_DWORD *)SpinLock[10];
            if ( v22 == 1 )
            {
              CompartmentUnderLock = TcpCompartmentSet[41];
            }
            else
            {
              RtlAcquireScalableReadLock(TcpCompartmentSet, &v49, v46);
              CompartmentUnderLock = InetGetCompartmentUnderLock(v21, v22, 0LL);
              RtlReleaseScalableReadLock((__int64)v21, v49, v46[0]);
            }
            v16 = 0;
            if ( *(_WORD *)(**(_QWORD **)(CompartmentUnderLock + 32) + 156LL) )
              *((_BYTE *)SpinLock + 180) ^= (*((_BYTE *)SpinLock + 180) ^ (8 * (*Source2 != 0))) & 8;
            goto LABEL_18;
          }
          goto LABEL_39;
        }
LABEL_138:
        v16 = -1073741256;
        goto LABEL_18;
      }
LABEL_137:
      v16 = -1073741306;
      goto LABEL_18;
    }
    v17 = TcpSetSoLevelOption((__int64)(SpinLock + 18), a5, Source2, a7, 0LL);
LABEL_17:
    v16 = v17;
LABEL_18:
    v18 = v13;
LABEL_19:
    v19 = SpinLock;
LABEL_20:
    KeReleaseSpinLock(v19, v18);
    return (unsigned int)v16;
  }
  if ( a4 != 65532 )
  {
    if ( a4 != 41 || a5 != 27 )
      goto LABEL_47;
    if ( a7 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        *((_BYTE *)SpinLock + 177) ^= (*((_BYTE *)SpinLock + 177) ^ (4 * (*(_DWORD *)Source2 != 0))) & 4;
LABEL_39:
        v16 = 0;
        goto LABEL_18;
      }
      goto LABEL_138;
    }
    goto LABEL_137;
  }
  if ( (unsigned int)(a5 + 1744830460) <= 0x10 )
  {
    v14 = 77825;
    if ( _bittest(&v14, a5 + 1744830460) )
      goto LABEL_73;
  }
  if ( a5 == -1744830164 )
    goto LABEL_73;
  if ( a5 == -1744830446 )
    goto LABEL_94;
  if ( (unsigned int)(a5 + 1744830442) <= 2 )
  {
LABEL_73:
    if ( a5 != -1744830446 )
    {
      if ( a5 != -1744830444 )
        goto LABEL_75;
      v16 = -1073741637;
LABEL_97:
      if ( v16 < 0 )
        goto LABEL_18;
LABEL_75:
      v16 = TcpSetSioLevelOption((__int64)(SpinLock + 18), a5, Source2, a7, 0LL);
      if ( v16 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 179) & 0x20) != 0 )
      {
        v59[0] = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[4]);
        v16 = NetioNcmNotificationChannelContextRequest(v59, 0LL, 2LL);
        if ( v16 < 0 )
          *((_BYTE *)SpinLock + 179) &= ~0x20u;
      }
      goto LABEL_18;
    }
LABEL_94:
    KeReleaseSpinLock(SpinLock, NewIrql);
    v16 = 0;
    if ( (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[4]) < 0 )
      v16 = -1073741790;
    v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    goto LABEL_97;
  }
  switch ( a5 )
  {
    case -1744830445:
      v38 = 0LL;
      KeReleaseSpinLock(SpinLock, NewIrql);
      if ( Source2 && a7 >= 0x18 )
      {
        if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
        {
          v16 = ObReferenceObjectByHandle(*((HANDLE *)Source2 + 2), 0, 0LL, 1, &Object, 0LL);
          if ( v16 >= 0 )
          {
            v39 = Object;
            if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
            {
              v38 = v39[3];
              v40 = KeAcquireSpinLockRaiseToDpc(SpinLock);
              if ( SpinLock[34] )
              {
                v16 = -1073741823;
              }
              else
              {
                NetioNrtReferenceRecord(v38);
                SpinLock[34] = v38;
              }
              KeReleaseSpinLock(SpinLock, v40);
            }
            else
            {
              v16 = -1073741816;
            }
            ObfDereferenceObject(v39);
          }
        }
        else
        {
          v16 = -1073741637;
        }
      }
      else
      {
        v16 = -1073741306;
      }
      if ( (dword_1C01CFF38 & 0x8000) != 0 )
        TcpTraceAssociateNameResEvent(SpinLock, v38, (unsigned int)v16);
      return (unsigned int)v16;
    case -2013265909:
    case -2013265894:
      v19 = SpinLock;
      if ( SpinLock[9] )
      {
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
        KeReleaseSpinLock(SpinLock, NewIrql);
        v43 = SpinLock[9];
        if ( a5 == -2013265909 )
          v44 = QimInspectSetQoS(v43, Source2, a7);
        else
          v44 = QimInspectAssociateQoS(v43, Source2, a7);
        v16 = v44;
        TcpDereferenceEndpoint(SpinLock);
        return (unsigned int)v16;
      }
      v16 = -1073741808;
      goto LABEL_131;
    case -1744830430:
      v17 = InetInspectFirewallSystemPort(SpinLock[9], Source2, a7);
      goto LABEL_17;
  }
  if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v15 = -2143289315, _bittest(&v15, a5 + 1744830264))
    || a5 == -671088439 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
    return (unsigned int)WfpAleProcessSocketOption((PKSPIN_LOCK)SpinLock[9], v50, a9, (__int64)a10);
  }
  if ( a5 == 1476395213 )
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
    v41 = SpinLock[9];
    if ( !v41 || a9 < 8 || !v50 )
      return (unsigned int)-1073741823;
    *(_QWORD *)v50 = WfpAleQueryEndpointHandle(v41);
    if ( a10 )
      *a10 = 8LL;
    return v12;
  }
  if ( (unsigned int)(a5 + 1744830364) <= 2 )
  {
    v35 = FsbAllocate(TcpEndpointWorkQueueContextPool, 2550136850LL);
    v36 = v35;
    v19 = SpinLock;
    if ( v35 )
    {
      *(_QWORD *)(v35 + 8) = SpinLock;
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
      KeReleaseSpinLock(SpinLock, NewIrql);
      v37 = v50;
      *(_QWORD *)(v36 + 16) = v52;
      *(_QWORD *)(v36 + 24) = v51;
      *(_QWORD *)(v36 + 48) = a7;
      *(_QWORD *)(v36 + 64) = a9;
      *(_DWORD *)(v36 + 32) = a5;
      *(_QWORD *)(v36 + 40) = Source2;
      *(_QWORD *)(v36 + 56) = v37;
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v36);
      }
      else
      {
        *(_QWORD *)v36 = 0LL;
        TcpPortReservationWorkQueueRoutine(v36);
      }
      return 259;
    }
    v16 = -1073741801;
LABEL_131:
    v18 = NewIrql;
    goto LABEL_20;
  }
  switch ( a5 )
  {
    case 1476395218:
      KeReleaseSpinLock(SpinLock, NewIrql);
      if ( a9 )
      {
        v16 = 0;
        *(_BYTE *)v50 = (*((__int64 (**)(void))TcpRssControl + 4))();
        if ( a10 )
          *a10 = 1LL;
      }
      else
      {
        return (unsigned int)-1073741306;
      }
      return (unsigned int)v16;
    case -1744830234:
      v17 = TcpSetSioLevelOption((__int64)(SpinLock + 18), 0x980000E6, Source2, a7, 0LL);
      goto LABEL_17;
    case -1744830232:
      v42 = TcpHandleSockOptSioWake(SpinLock);
      v18 = NewIrql;
      v16 = v42;
      goto LABEL_19;
  }
LABEL_47:
  v24 = *((_DWORD *)SpinLock + 3);
  if ( (v24 & 1) != 0 )
  {
    v25 = *((_WORD *)SpinLock + 52);
  }
  else
  {
    v25 = *(_WORD *)(SpinLock[3] + 24);
    if ( v25 == 23 && (*((_BYTE *)SpinLock + 177) & 4) == 0 )
      v25 = 0;
  }
  v16 = InetResolveSetSockOptSs(
          SpinLock + 23,
          SpinLock[3],
          (__int64)&TcpInetTransport,
          v25,
          (v24 & 8) != 0,
          a4,
          &v53,
          &v56,
          &v57);
  if ( v16 >= 0 && (!v48 || v48 == 41) && a5 == 23 )
    v16 = InetInspectSocketPropertyValue(SpinLock[9], Source2, a7);
  v26 = (int *)SpinLock[10];
  if ( v26 )
  {
    v27 = 0LL;
    v47 = *v26;
    if ( v53 == SpinLock[3] )
      v27 = v26;
    v54 = v27;
  }
  else
  {
    v54 = 0LL;
    v47 = 1;
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  if ( v16 >= 0 )
  {
    v29 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool, v28);
    v30 = v29;
    if ( !v29 )
      return (unsigned int)-1073741801;
    v29[1] = SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    v29[2] = v52;
    v29[3] = v51;
    v31 = SpinLock[11];
    v51 = SpinLock[9];
    memset(&v58[1], 0, 0x90uLL);
    v58[0] = *(_QWORD *)(v53 + 40);
    v58[2] = v54;
    LODWORD(v58[3]) = v47;
    if ( v31 )
      v58[4] = *(_QWORD *)(v31 + 8);
    else
      v58[4] = 0LL;
    v58[6] = v56;
    v58[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v58[7] = __PAIR64__(a5, v48);
    LODWORD(v58[9]) = a7;
    LODWORD(v58[11]) = a9;
    v58[15] = v51;
    v32 = *(_QWORD *)(v53 + 48);
    v58[12] = v30;
    v58[8] = Source2;
    v58[10] = v50;
    v58[1] = 0LL;
    v33 = (*(__int64 (__fastcall **)(_QWORD *))(v32 + 288))(v58);
    if ( v33 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v58[11]);
      if ( v57 )
        *v57 = v58[14];
    }
    v16 = v33;
    if ( v33 != 259 )
    {
      if ( a10 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v30[2])(v30[3], (unsigned int)v33, *a10);
        v34 = v30[1];
        if ( !*(_DWORD *)(v34 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 8), 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v34 + 120);
          }
          else
          {
            *(_QWORD *)(v34 + 120) = 0LL;
            TcpCleanupEndpointWorkQueueRoutine();
          }
        }
        FsbFree(v30);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v30, (unsigned int)v33, 0LL);
      }
      return 259;
    }
  }
  return (unsigned int)v16;
}
