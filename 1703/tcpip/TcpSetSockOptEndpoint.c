/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C0009478
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009260 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     TcpSetSoLevelOption @ 0x1C00072F4 (TcpSetSoLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C00078DC (TcpSetTcpLevelOption.c)
 *     TcpSetSioLevelOption @ 0x1C0008EA0 (TcpSetSioLevelOption.c)
 *     WfpAleQueryEndpointHandle @ 0x1C001AA94 (WfpAleQueryEndpointHandle.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceEndpoint @ 0x1C004B788 (TcpDereferenceEndpoint.c)
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C0079290 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     InetInspectSocketPropertyValue @ 0x1C00AD6BC (InetInspectSocketPropertyValue.c)
 *     TcpEndpointSoAccessCheck @ 0x1C00ADB70 (TcpEndpointSoAccessCheck.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00B79F0 (TcpPortReservationWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqpq @ 0x1C0121AF4 (Template_pqpq.c)
 *     TcpHandleSockOptSioWake @ 0x1C012A230 (TcpHandleSockOptSioWake.c)
 *     QimInspectAssociateQoS @ 0x1C0150E08 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0150F44 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _BYTE *Source2,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        _QWORD *a10)
{
  KIRQL v12; // r14
  int v13; // ecx
  int v14; // ecx
  int v15; // edi
  int v16; // eax
  KIRQL v17; // dl
  KSPIN_LOCK *v18; // rcx
  PKSPIN_LOCK v20; // rbx
  unsigned int v21; // edi
  KSPIN_LOCK v22; // rdi
  __int64 v23; // rax
  int v24; // r8d
  __int16 v25; // cx
  KSPIN_LOCK v26; // r13
  PKSPIN_LOCK v27; // rdi
  PKSPIN_LOCK v28; // rax
  int v29; // eax
  int v30; // edx
  KSPIN_LOCK v31; // rcx
  int *v32; // rax
  KSPIN_LOCK v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // r14
  KSPIN_LOCK v36; // rdi
  KSPIN_LOCK v37; // rsi
  __int64 v38; // rax
  __int64 v39; // rax
  int v40; // eax
  __int64 v41; // rdx
  KSPIN_LOCK v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdi
  __int64 CompartmentUnderLock; // rax
  __int64 v46; // r8
  __int64 v47; // r12
  int v48; // edx
  int v49; // ecx
  _QWORD *v50; // r14
  KIRQL v51; // bl
  KSPIN_LOCK v52; // rcx
  int v53; // eax
  KSPIN_LOCK v54; // rcx
  int v55; // eax
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  char v57; // [rsp+41h] [rbp-BFh]
  int v59; // [rsp+48h] [rbp-B8h]
  unsigned int v60; // [rsp+4Ch] [rbp-B4h]
  KSPIN_LOCK v61; // [rsp+50h] [rbp-B0h]
  _DWORD *v62; // [rsp+58h] [rbp-A8h]
  PVOID Object; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+68h] [rbp-98h]
  __int64 v65; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v66; // [rsp+78h] [rbp-88h]
  _QWORD *v67; // [rsp+80h] [rbp-80h]
  __int64 v68; // [rsp+88h] [rbp-78h] BYREF
  KSPIN_LOCK v69; // [rsp+90h] [rbp-70h]
  _QWORD v70[20]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v71[2]; // [rsp+140h] [rbp+40h] BYREF
  unsigned int v72[4]; // [rsp+150h] [rbp+50h] BYREF

  v67 = a8;
  v65 = a3;
  v64 = a2;
  NewIrql = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v12 = NewIrql;
  switch ( a4 )
  {
    case 6u:
      v16 = TcpSetTcpLevelOption((_BYTE *)SpinLock + 144, a5, Source2, a7, 0LL);
      goto LABEL_17;
    case 0xFFFFu:
      if ( a5 == 12293 )
      {
        if ( a7 < 4 )
          goto LABEL_150;
        if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
          goto LABEL_151;
        if ( (*((_BYTE *)SpinLock + 181) & 8) != 0 )
        {
          v15 = -1073741637;
          goto LABEL_18;
        }
        *((_BYTE *)SpinLock + 179) ^= (*((_BYTE *)SpinLock + 179) ^ ((*(_DWORD *)Source2 != 0) << 6)) & 0x40;
        goto LABEL_106;
      }
      if ( a5 == 12295 )
      {
        if ( !a7 )
          goto LABEL_150;
        if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
          goto LABEL_151;
        if ( (*((_BYTE *)SpinLock + 180) & 1) == 0
          && (*((_BYTE *)SpinLock + 179) & 0x40) == 0
          && *((char *)SpinLock + 178) >= 0
          && (*((_BYTE *)SpinLock + 181) & 0x10) == 0 )
        {
          v20 = TcpCompartmentSet;
          v21 = *(_DWORD *)SpinLock[10];
          if ( v21 == 1 )
          {
            v22 = TcpCompartmentSet[41];
          }
          else
          {
            RtlAcquireScalableReadLock(TcpCompartmentSet);
            CompartmentUnderLock = InetGetCompartmentUnderLock(v20, v21, 0LL);
            LOBYTE(v46) = v57;
            v22 = CompartmentUnderLock;
            RtlReleaseScalableReadLock(v20, v60, v46);
          }
          v23 = *(_QWORD *)(v22 + 32);
          v15 = 0;
          if ( *(_WORD *)(*(_QWORD *)v23 + 156LL) )
            *((_BYTE *)SpinLock + 181) ^= (*((_BYTE *)SpinLock + 181) ^ (8 * (*Source2 != 0))) & 8;
          goto LABEL_18;
        }
LABEL_106:
        v15 = 0;
        goto LABEL_18;
      }
      v16 = TcpSetSoLevelOption((_BYTE *)SpinLock + 144, a5, (int *)Source2, a7, 0LL);
LABEL_17:
      v15 = v16;
LABEL_18:
      v17 = v12;
LABEL_19:
      v18 = SpinLock;
LABEL_20:
      KeReleaseSpinLock(v18, v17);
      return (unsigned int)v15;
    case 0xFFFCu:
      if ( (unsigned int)(a5 + 1744830460) > 0x10 || (v13 = 77825, !_bittest(&v13, a5 + 1744830460)) )
      {
        if ( a5 != -1744830164 )
        {
          if ( a5 == -1744830446 )
            goto LABEL_110;
          if ( (unsigned int)(a5 + 1744830442) > 2 )
          {
            switch ( a5 )
            {
              case -1744830445:
                LOBYTE(v47) = 0;
                KeReleaseSpinLock(SpinLock, NewIrql);
                if ( Source2 && a7 >= 0x18 )
                {
                  if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
                  {
                    v15 = ObReferenceObjectByHandle(
                            *((HANDLE *)Source2 + 2),
                            0,
                            (POBJECT_TYPE)IoFileObjectType,
                            1,
                            &Object,
                            0LL);
                    if ( v15 >= 0 )
                    {
                      v50 = Object;
                      if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
                      {
                        v47 = v50[3];
                        v51 = KeAcquireSpinLockRaiseToDpc(SpinLock);
                        v15 = NetioNrtAssociateContext(SpinLock, 0LL, v47, SpinLock + 34);
                        KeReleaseSpinLock(SpinLock, v51);
                      }
                      else
                      {
                        v15 = -1073741816;
                      }
                      ObfDereferenceObject(v50);
                    }
                  }
                  else
                  {
                    v15 = -1073741637;
                  }
                }
                else
                {
                  v15 = -1073741306;
                }
                if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x8000) != 0 )
                {
                  v71[1] = 0LL;
                  v71[0] = SpinLock;
                  Template_pqpq(v49, v48, (unsigned int)v71, (_DWORD)SpinLock, 0, v47, v15);
                }
                return (unsigned int)v15;
              case -2013265909:
              case -2013265894:
                v18 = SpinLock;
                if ( SpinLock[9] )
                {
                  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
                  KeReleaseSpinLock(SpinLock, NewIrql);
                  v54 = SpinLock[9];
                  if ( a5 == -2013265909 )
                    v55 = QimInspectSetQoS(v54, Source2, a7);
                  else
                    v55 = QimInspectAssociateQoS(v54, Source2, a7);
                  v15 = v55;
                  TcpDereferenceEndpoint(SpinLock);
                  return (unsigned int)v15;
                }
                v15 = -1073741808;
                break;
              case -1744830430:
                if ( Source2 && a7 == 4 && (v15 = 0, *(_DWORD *)Source2 == 1) )
                {
                  v42 = SpinLock[9];
                  *(_DWORD *)(v42 + 516) |= 1u;
                  _InterlockedOr((volatile signed __int32 *)(v42 + 32), 0x2000u);
                  v12 = NewIrql;
                }
                else
                {
                  v15 = -1073741811;
                }
                goto LABEL_18;
              default:
                if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v14 = -2143289315, _bittest(&v14, a5 + 1744830264))
                  || a5 == -671088439 )
                {
                  KeReleaseSpinLock(SpinLock, NewIrql);
                  return (unsigned int)WfpAleProcessSocketOption(
                                         (PKSPIN_LOCK)SpinLock[9],
                                         (__int64)a8,
                                         a9,
                                         (__int64)a10);
                }
                if ( a5 == 1476395213 )
                {
                  KeReleaseSpinLock(SpinLock, NewIrql);
                  v52 = SpinLock[9];
                  v15 = 0;
                  if ( v52 && a9 >= 8 && a8 )
                  {
                    *a8 = WfpAleQueryEndpointHandle(v52);
                    if ( a10 )
                      *a10 = 8LL;
                  }
                  else
                  {
                    return (unsigned int)-1073741823;
                  }
                  return (unsigned int)v15;
                }
                if ( (unsigned int)(a5 + 1744830364) > 2 )
                {
                  if ( a5 == 1476395218 )
                  {
                    KeReleaseSpinLock(SpinLock, NewIrql);
                    if ( a9 )
                    {
                      *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
                      v15 = 0;
                      if ( a10 )
                        *a10 = 1LL;
                    }
                    else
                    {
                      return (unsigned int)-1073741306;
                    }
                    return (unsigned int)v15;
                  }
                  if ( a5 != -1744830234 )
                  {
                    if ( a5 != -1744830232 )
                      goto LABEL_45;
                    v53 = TcpHandleSockOptSioWake(SpinLock);
                    v17 = NewIrql;
                    v15 = v53;
                    goto LABEL_19;
                  }
                  v16 = TcpSetSioLevelOption((__int64)(SpinLock + 18), 0x980000E6, Source2, a7, 0LL);
                  goto LABEL_17;
                }
                v43 = FsbAllocate(TcpEndpointWorkQueueContextPool);
                v18 = SpinLock;
                v44 = v43;
                if ( v43 )
                {
                  *(_QWORD *)(v43 + 8) = SpinLock;
                  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
                  KeReleaseSpinLock(SpinLock, NewIrql);
                  *(_QWORD *)(v44 + 16) = v64;
                  *(_QWORD *)(v44 + 24) = v65;
                  *(_QWORD *)(v44 + 48) = a7;
                  *(_QWORD *)(v44 + 64) = a9;
                  *(_DWORD *)(v44 + 32) = a5;
                  *(_QWORD *)(v44 + 40) = Source2;
                  *(_QWORD *)(v44 + 56) = a8;
                  if ( KeGetCurrentIrql() )
                  {
                    NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v44);
                  }
                  else
                  {
                    *(_QWORD *)v44 = 0LL;
                    TcpPortReservationWorkQueueRoutine(v44);
                  }
                  return 259;
                }
                v15 = -1073741801;
                break;
            }
            v17 = NewIrql;
            goto LABEL_20;
          }
        }
      }
      if ( a5 != -1744830446 )
      {
        if ( a5 != -1744830444 )
          goto LABEL_84;
        v15 = -1073741637;
LABEL_113:
        if ( v15 < 0 )
          goto LABEL_18;
LABEL_84:
        v15 = TcpSetSioLevelOption((__int64)(SpinLock + 18), a5, Source2, a7, 0LL);
        if ( v15 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 180) & 0x10) != 0 )
        {
          v72[0] = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[4]);
          v15 = NetioNcmNotificationChannelContextRequest(v72, 0LL, 2LL);
          if ( v15 < 0 )
            *((_BYTE *)SpinLock + 180) &= ~0x10u;
        }
        goto LABEL_18;
      }
LABEL_110:
      KeReleaseSpinLock(SpinLock, NewIrql);
      v15 = 0;
      if ( (int)TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[4]) < 0 )
        v15 = -1073741790;
      v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      goto LABEL_113;
  }
  if ( a4 == 41 && a5 == 27 )
  {
    if ( a7 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        v15 = 0;
        *((_BYTE *)SpinLock + 178) ^= (*((_BYTE *)SpinLock + 178) ^ (4 * (*(_DWORD *)Source2 != 0))) & 4;
        goto LABEL_18;
      }
LABEL_151:
      v15 = -1073741256;
      goto LABEL_18;
    }
LABEL_150:
    v15 = -1073741306;
    goto LABEL_18;
  }
LABEL_45:
  v24 = *((_DWORD *)SpinLock + 3);
  if ( (v24 & 1) != 0 )
  {
    v25 = *((_WORD *)SpinLock + 52);
  }
  else if ( *(_WORD *)(SpinLock[3] + 24) != 23 || (*((_BYTE *)SpinLock + 178) & 4) != 0 )
  {
    v25 = *(_WORD *)(SpinLock[3] + 24);
  }
  else
  {
    v25 = 0;
  }
  v26 = SpinLock[3];
  v27 = SpinLock + 23;
  if ( v25 && (v24 & 8) == 0 )
  {
LABEL_52:
    v28 = SpinLock + 24;
    goto LABEL_53;
  }
  if ( a4 )
  {
    if ( (v24 & 8) != 0 )
    {
      v26 = 0LL;
      v62 = 0LL;
      goto LABEL_157;
    }
    goto LABEL_52;
  }
  if ( !SpinLock[26] )
    SpinLock[26] = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
  v26 = SpinLock[26];
  v28 = SpinLock + 27;
  v27 = SpinLock + 25;
LABEL_53:
  v62 = v28;
  if ( v26 )
  {
    v61 = *v27;
    if ( *v27 )
    {
      v30 = 0;
    }
    else
    {
      v69 = 0LL;
      v68 = *(_QWORD *)(v26 + 40);
      v29 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v26 + 48) + 272LL))(&v68);
      v30 = v29;
      v31 = 0LL;
      if ( v29 >= 0 )
        v31 = v69;
      v61 = v31;
      *v27 = v31;
      if ( v29 < 0 )
        v61 = (KSPIN_LOCK)Object;
    }
    v15 = v30;
    if ( v30 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
      v15 = InetInspectSocketPropertyValue(SpinLock[9], Source2, a7);
    goto LABEL_62;
  }
LABEL_157:
  v15 = -1073741808;
  v61 = (KSPIN_LOCK)Object;
LABEL_62:
  v32 = (int *)SpinLock[10];
  if ( v32 )
  {
    v59 = *v32;
    v33 = 0LL;
    if ( v26 == SpinLock[3] )
      v33 = SpinLock[10];
    v66 = v33;
  }
  else
  {
    v66 = 0LL;
    v59 = 1;
  }
  KeReleaseSpinLock(SpinLock, NewIrql);
  if ( v15 >= 0 )
  {
    v34 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
    v35 = v34;
    if ( !v34 )
      return (unsigned int)-1073741801;
    v34[1] = SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
    v34[2] = v64;
    v34[3] = v65;
    v36 = SpinLock[11];
    v37 = SpinLock[9];
    memset(&v70[1], 0, 0x90uLL);
    v70[0] = *(_QWORD *)(v26 + 40);
    v70[2] = v66;
    LODWORD(v70[3]) = v59;
    v38 = 0LL;
    if ( v36 )
      v38 = *(_QWORD *)(v36 + 8);
    v70[4] = v38;
    v70[6] = v61;
    v70[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v70[7] = __PAIR64__(a5, a4);
    LODWORD(v70[9]) = a7;
    v70[10] = v67;
    LODWORD(v70[11]) = a9;
    v39 = *(_QWORD *)(v26 + 48);
    v70[12] = v35;
    v70[8] = Source2;
    v70[15] = v37;
    v70[1] = 0LL;
    v40 = (*(__int64 (__fastcall **)(_QWORD *))(v39 + 288))(v70);
    if ( v40 >= 0 )
    {
      if ( a10 )
        *a10 = LODWORD(v70[11]);
      if ( v62 )
        *v62 = v70[14];
    }
    v15 = v40;
    if ( v40 != 259 )
    {
      if ( a10 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))v35[2])(v35[3], (unsigned int)v40, *a10);
        v41 = v35[1];
        if ( !*(_DWORD *)(v41 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 8), 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v41 + 120);
          }
          else
          {
            *(_QWORD *)(v41 + 120) = 0LL;
            TcpCleanupEndpointWorkQueueRoutine();
          }
        }
        FsbFree(v35);
      }
      else
      {
        TcpSetSockOptEndpointSetSessionInfoComplete(v35, (unsigned int)v40, 0LL);
      }
      return 259;
    }
  }
  return (unsigned int)v15;
}
