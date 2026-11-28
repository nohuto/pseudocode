/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C0072C2C
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C00729D0 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     InetInspectSocketPropertyValue @ 0x1C0010764 (InetInspectSocketPropertyValue.c)
 *     WfpAleProcessSocketOption @ 0x1C00124CC (WfpAleProcessSocketOption.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpDereferenceEndpoint @ 0x1C0064690 (TcpDereferenceEndpoint.c)
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     TcpSetSioLevelOption @ 0x1C006E7E0 (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C00705D0 (TcpSetSoLevelOption.c)
 *     TcpSetTcpLevelOption @ 0x1C007077C (TcpSetTcpLevelOption.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00A8230 (TcpPortReservationWorkQueueRoutine.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     TcpEndpointSoAccessCheck @ 0x1C00BA294 (TcpEndpointSoAccessCheck.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0ppqqq @ 0x1C011D868 (McTemplateK0ppqqq.c)
 *     McTemplateK0pqpq @ 0x1C01223B8 (McTemplateK0pqpq.c)
 *     TcpHandleSockOptSioWake @ 0x1C012FD54 (TcpHandleSockOptSioWake.c)
 *     QimInspectAssociateQoS @ 0x1C015AF8C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C015B0C8 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        __int64 SpinLock,
        __int64 a2,
        KSPIN_LOCK a3,
        unsigned int a4,
        int a5,
        _BYTE *Source2,
        unsigned __int64 a7,
        __int64 a8,
        unsigned __int64 a9,
        size_t *a10)
{
  KIRQL v12; // r15
  int v13; // ecx
  int v14; // ecx
  int v15; // r8d
  __int64 v16; // r9
  __int16 v17; // cx
  KSPIN_LOCK v18; // rdx
  PKSPIN_LOCK v19; // rdi
  PKSPIN_LOCK v20; // rax
  __int64 v21; // rcx
  KSPIN_LOCK *v22; // r13
  KSPIN_LOCK *v23; // r8
  KSPIN_LOCK *v24; // rcx
  int v25; // eax
  int v26; // edx
  KSPIN_LOCK v27; // rax
  int v28; // edi
  int *v29; // rcx
  int *v30; // rdx
  __int64 *v31; // rax
  __int64 *v32; // r15
  KSPIN_LOCK v33; // rdi
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rdx
  void (__fastcall *v37)(__int64, __int64, size_t); // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  KIRQL v40; // dl
  KSPIN_LOCK *v41; // rcx
  PVOID v43; // rbx
  unsigned int v44; // edi
  __int64 CompartmentUnderLock; // rdi
  __int64 v46; // rax
  int v47; // eax
  KSPIN_LOCK *v48; // r15
  int v49; // eax
  KSPIN_LOCK v50; // rax
  __int64 v51; // rax
  __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // r13
  int v55; // edx
  _QWORD *v56; // r15
  KIRQL v57; // bl
  __int64 v58; // rcx
  int v59; // eax
  KSPIN_LOCK v60; // rcx
  int v61; // eax
  KIRQL v62; // al
  KIRQL NewIrql; // [rsp+40h] [rbp-C0h]
  KIRQL v64[3]; // [rsp+41h] [rbp-BFh] BYREF
  unsigned int v65; // [rsp+44h] [rbp-BCh]
  int v66; // [rsp+48h] [rbp-B8h]
  PKSPIN_LOCK v67; // [rsp+50h] [rbp-B0h] BYREF
  KSPIN_LOCK v68; // [rsp+58h] [rbp-A8h]
  __int64 v69; // [rsp+60h] [rbp-A0h]
  int *v70; // [rsp+68h] [rbp-98h]
  PVOID Object; // [rsp+70h] [rbp-90h] BYREF
  KSPIN_LOCK v72; // [rsp+78h] [rbp-88h]
  KSPIN_LOCK v73; // [rsp+80h] [rbp-80h]
  __int64 v74; // [rsp+88h] [rbp-78h]
  size_t *v75; // [rsp+90h] [rbp-70h]
  __int64 v76; // [rsp+98h] [rbp-68h] BYREF
  KSPIN_LOCK v77; // [rsp+A0h] [rbp-60h]
  _QWORD v78[20]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v79[2]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v80[2]; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v81[4]; // [rsp+170h] [rbp+70h] BYREF

  v69 = a8;
  v75 = a10;
  v65 = a4;
  v73 = a3;
  v74 = a2;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v12 = NewIrql;
  switch ( a4 )
  {
    case 6u:
      v47 = TcpSetTcpLevelOption((_BYTE *)(SpinLock + 144), a5, Source2, a7, 0LL);
      goto LABEL_83;
    case 0xFFFFu:
      if ( a5 == 12293 )
      {
        if ( a7 >= 4 )
        {
          if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
          {
            *(_BYTE *)(SpinLock + 179) = *(_BYTE *)(SpinLock + 179) & 0x7F | (*(_DWORD *)Source2 != 0 ? 0x80 : 0);
            goto LABEL_66;
          }
LABEL_156:
          v28 = -1073741256;
          goto LABEL_67;
        }
LABEL_155:
        v28 = -1073741306;
        goto LABEL_67;
      }
      if ( a5 == 12295 )
      {
        if ( a7 )
        {
          if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
          {
            if ( (*(_BYTE *)(SpinLock + 180) & 2) == 0
              && *(char *)(SpinLock + 178) >= 0
              && (*(_BYTE *)(SpinLock + 181) & 0x10) == 0 )
            {
              v43 = TcpCompartmentSet;
              v44 = **(_DWORD **)(SpinLock + 80);
              if ( v44 == 1 )
              {
                CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
              }
              else
              {
                RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v67, v64);
                CompartmentUnderLock = InetGetCompartmentUnderLock(v43, v44, 0LL);
                RtlReleaseScalableReadLock((__int64)v43, (unsigned int)v67, v64[0]);
              }
              v46 = *(_QWORD *)(CompartmentUnderLock + 32);
              v28 = 0;
              if ( *(_WORD *)(*(_QWORD *)v46 + 156LL) )
                *(_BYTE *)(SpinLock + 181) = *(_BYTE *)(SpinLock + 181) & 0xF7 | (*Source2 != 0 ? 8 : 0);
              goto LABEL_67;
            }
            goto LABEL_66;
          }
          goto LABEL_156;
        }
        goto LABEL_155;
      }
      v47 = TcpSetSoLevelOption((_BYTE *)(SpinLock + 144), a5, Source2, a7, 0LL);
LABEL_83:
      v28 = v47;
      goto LABEL_67;
    case 0xFFFCu:
      if ( (unsigned int)(a5 + 1744830460) > 0x10 || (v13 = 77825, !_bittest(&v13, a5 + 1744830460)) )
      {
        if ( a5 != -1744830164 )
        {
          if ( a5 == -1744830446 )
            goto LABEL_116;
          if ( (unsigned int)(a5 + 1744830442) > 2 )
          {
            switch ( a5 )
            {
              case -1744830445:
                LOBYTE(v54) = 0;
                KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                if ( Source2 && a7 >= 0x18 )
                {
                  if ( RtlCompareMemory(&ASSOCIATE_NAMERES_CONTEXT, Source2, 0x10uLL) == 16 )
                  {
                    v28 = ObReferenceObjectByHandle(
                            *((HANDLE *)Source2 + 2),
                            0,
                            (POBJECT_TYPE)IoFileObjectType,
                            1,
                            &Object,
                            0LL);
                    if ( v28 >= 0 )
                    {
                      v56 = Object;
                      if ( (unsigned __int8)NetioNrtIsTrackerDevice(*((_QWORD *)Object + 1)) )
                      {
                        v54 = v56[3];
                        v57 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
                        v28 = NetioNrtAssociateContext(SpinLock, 0LL, v54, SpinLock + 272);
                        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v57);
                      }
                      else
                      {
                        v28 = -1073741816;
                      }
                      ObfDereferenceObject(v56);
                    }
                  }
                  else
                  {
                    v28 = -1073741637;
                  }
                }
                else
                {
                  v28 = -1073741306;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x8000) != 0 )
                {
                  v79[1] = 0LL;
                  v79[0] = SpinLock;
                  McTemplateK0pqpq(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v55,
                    (unsigned int)v79,
                    SpinLock,
                    0,
                    v54,
                    v28);
                }
                return (unsigned int)v28;
              case -2013265909:
              case -2013265894:
                v41 = (KSPIN_LOCK *)SpinLock;
                if ( *(_QWORD *)(SpinLock + 72) )
                {
                  _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 8));
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                  v60 = *(_QWORD *)(SpinLock + 72);
                  if ( a5 == -2013265909 )
                    v61 = QimInspectSetQoS(v60, Source2, a7);
                  else
                    v61 = QimInspectAssociateQoS(v60, Source2, a7);
                  v28 = v61;
                  TcpDereferenceEndpoint(SpinLock);
                  return (unsigned int)v28;
                }
                v28 = -1073741808;
                break;
              case -1744830430:
                if ( Source2 && a7 == 4 && (v28 = 0, *(_DWORD *)Source2 == 1) )
                {
                  v50 = *(_QWORD *)(SpinLock + 72);
                  *(_DWORD *)(v50 + 516) |= 1u;
                  _InterlockedOr((volatile signed __int32 *)(v50 + 32), 0x2000u);
                  v12 = NewIrql;
                }
                else
                {
                  v28 = -1073741811;
                }
                goto LABEL_67;
              default:
                if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v14 = -2143289315, _bittest(&v14, a5 + 1744830264))
                  || a5 == -671088439 )
                {
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                  v48 = *(KSPIN_LOCK **)(SpinLock + 72);
                  v49 = WfpAleProcessSocketOption(v48, a5, Source2, a7, (void *)v69, a9, a10);
                  v28 = v49;
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x10000000) != 0 )
                  {
                    v80[0] = SpinLock;
                    v80[1] = 0LL;
                    McTemplateK0ppqqq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&INET_INSPECT,
                      (unsigned int)v80,
                      SpinLock,
                      (char)v48,
                      19,
                      v49 >= 0,
                      v49);
                  }
                  return (unsigned int)v28;
                }
                if ( a5 == 1476395213 )
                {
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                  v58 = *(_QWORD *)(SpinLock + 72);
                  v28 = 0;
                  if ( v58 && a9 >= 8 && v69 )
                  {
                    *(_QWORD *)v69 = WfpAleQueryEndpointHandle(v58);
                    if ( a10 )
                      *a10 = 8LL;
                  }
                  else
                  {
                    return (unsigned int)-1073741823;
                  }
                  return (unsigned int)v28;
                }
                if ( (unsigned int)(a5 + 1744830364) > 2 )
                {
                  if ( a5 == 1476395218 )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                    if ( a9 )
                    {
                      v28 = 0;
                      *(_BYTE *)v69 = (*((__int64 (**)(void))TcpRssControl + 4))();
                      if ( a10 )
                        *a10 = 1LL;
                    }
                    else
                    {
                      return (unsigned int)-1073741306;
                    }
                    return (unsigned int)v28;
                  }
                  if ( a5 != -1744830234 )
                  {
                    if ( a5 != -1744830232 )
                      goto LABEL_21;
                    v59 = TcpHandleSockOptSioWake((PKSPIN_LOCK)SpinLock);
                    v40 = NewIrql;
                    v28 = v59;
                    goto LABEL_68;
                  }
                  v47 = TcpSetSioLevelOption(SpinLock + 144, 0x980000E6, Source2, a7, 0LL);
                  goto LABEL_83;
                }
                v51 = FsbAllocate(TcpEndpointWorkQueueContextPool);
                v52 = v51;
                v41 = (KSPIN_LOCK *)SpinLock;
                if ( v51 )
                {
                  *(_QWORD *)(v51 + 8) = SpinLock;
                  _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 8));
                  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
                  v53 = v69;
                  *(_QWORD *)(v52 + 16) = v74;
                  *(_QWORD *)(v52 + 24) = v73;
                  *(_QWORD *)(v52 + 48) = a7;
                  *(_QWORD *)(v52 + 64) = a9;
                  *(_DWORD *)(v52 + 32) = a5;
                  *(_QWORD *)(v52 + 40) = Source2;
                  *(_QWORD *)(v52 + 56) = v53;
                  if ( KeGetCurrentIrql() )
                  {
                    NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v52);
                  }
                  else
                  {
                    *(_QWORD *)v52 = 0LL;
                    TcpPortReservationWorkQueueRoutine(v52);
                  }
                  return 259;
                }
                v28 = -1073741801;
                break;
            }
            v40 = NewIrql;
            goto LABEL_69;
          }
        }
      }
      if ( a5 != -1744830446 )
      {
        if ( a5 != -1744830444 )
          goto LABEL_87;
        v28 = -1073741637;
LABEL_119:
        if ( v28 < 0 )
          goto LABEL_67;
LABEL_87:
        v28 = TcpSetSioLevelOption(SpinLock + 144, a5, Source2, a7, 0LL);
        if ( v28 >= 0 && a5 == -1744830446 && (*(_BYTE *)(SpinLock + 180) & 0x20) != 0 )
        {
          v81[0] = (unsigned int)PsGetProcessId(*(PEPROCESS *)(SpinLock + 32));
          v28 = NetioNcmNotificationChannelContextRequest(v81, 0LL, 2LL);
          if ( v28 < 0 )
            *(_BYTE *)(SpinLock + 180) &= ~0x20u;
        }
        goto LABEL_67;
      }
LABEL_116:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
      v28 = 0;
      if ( (int)TcpEndpointSoAccessCheck(*(PEPROCESS *)(SpinLock + 32)) < 0 )
        v28 = -1073741790;
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
      goto LABEL_119;
  }
  if ( a4 == 41 && a5 == 27 )
  {
    if ( a7 >= 4 )
    {
      if ( (*(_DWORD *)(SpinLock + 12) & 1) == 0 )
      {
        *(_BYTE *)(SpinLock + 178) = *(_BYTE *)(SpinLock + 178) & 0xFB | (*(_DWORD *)Source2 != 0 ? 4 : 0);
LABEL_66:
        v28 = 0;
LABEL_67:
        v40 = v12;
LABEL_68:
        v41 = (KSPIN_LOCK *)SpinLock;
LABEL_69:
        KeReleaseSpinLock(v41, v40);
        return (unsigned int)v28;
      }
      goto LABEL_156;
    }
    goto LABEL_155;
  }
LABEL_21:
  v15 = *(_DWORD *)(SpinLock + 12);
  v16 = 23LL;
  if ( (v15 & 1) != 0 )
  {
    v17 = *(_WORD *)(SpinLock + 104);
  }
  else if ( *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL) != 23 || (*(_BYTE *)(SpinLock + 178) & 4) != 0 )
  {
    v17 = *(_WORD *)(*(_QWORD *)(SpinLock + 24) + 24LL);
  }
  else
  {
    v17 = 0;
  }
  v18 = *(_QWORD *)(SpinLock + 24);
  v19 = (PKSPIN_LOCK)(SpinLock + 184);
  v68 = v18;
  if ( v17 && (v15 & 8) == 0 )
  {
LABEL_29:
    v20 = (PKSPIN_LOCK)(SpinLock + 184);
    v21 = 1LL;
    goto LABEL_30;
  }
  if ( v65 )
  {
    if ( (v15 & 8) != 0 )
    {
      v68 = 0LL;
      v22 = 0LL;
      goto LABEL_162;
    }
    v68 = v18;
    goto LABEL_29;
  }
  if ( !*(_QWORD *)(SpinLock + 208) )
    *(_QWORD *)(SpinLock + 208) = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
  v18 = *(_QWORD *)(SpinLock + 208);
  v20 = (PKSPIN_LOCK)(SpinLock + 200);
  v68 = v18;
  v21 = 4LL;
LABEL_30:
  v67 = v20;
  v22 = &v19[v21];
  Object = &v19[v21];
  v23 = &v19[v21];
  v24 = &v19[v21];
  if ( v18 )
  {
    v72 = *v20;
    if ( v72 )
    {
      v26 = 0;
    }
    else
    {
      v77 = 0LL;
      v76 = *(_QWORD *)(v18 + 40);
      v25 = (*(__int64 (__fastcall **)(__int64 *, KSPIN_LOCK, KSPIN_LOCK *, __int64))(*(_QWORD *)(v18 + 48) + 272LL))(
              &v76,
              v18,
              v23,
              v16);
      v23 = v22;
      v26 = v25;
      v27 = 0LL;
      if ( v26 >= 0 )
        v27 = v77;
      *v67 = v27;
      v24 = v22;
      v72 = v27;
      if ( v26 < 0 )
        v72 = (KSPIN_LOCK)Object;
    }
    v28 = v26;
    if ( v26 >= 0 )
    {
      if ( !v65 || (v22 = v24, v65 == 41) )
      {
        v22 = v23;
        if ( a5 == 23 )
        {
          v22 = (KSPIN_LOCK *)Object;
          v28 = InetInspectSocketPropertyValue(*(_QWORD *)(SpinLock + 72), (int *)Source2, a7);
        }
      }
    }
    goto LABEL_39;
  }
LABEL_162:
  v28 = -1073741808;
  v72 = (KSPIN_LOCK)Object;
LABEL_39:
  v29 = *(int **)(SpinLock + 80);
  if ( v29 )
  {
    v30 = 0LL;
    v66 = *v29;
    if ( v68 == *(_QWORD *)(SpinLock + 24) )
      v30 = v29;
    v70 = v30;
  }
  else
  {
    v70 = 0LL;
    v66 = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql);
  if ( v28 >= 0 )
  {
    v31 = (__int64 *)FsbAllocate(TcpEndpointWorkQueueContextPool);
    v32 = v31;
    if ( !v31 )
      return (unsigned int)-1073741801;
    v31[1] = SpinLock;
    _InterlockedIncrement((volatile signed __int32 *)(SpinLock + 8));
    v31[2] = v74;
    v31[3] = v73;
    v33 = *(_QWORD *)(SpinLock + 88);
    v73 = *(_QWORD *)(SpinLock + 72);
    memset(&v78[1], 0, 0x90uLL);
    v78[0] = *(_QWORD *)(v68 + 40);
    v78[2] = v70;
    LODWORD(v78[3]) = v66;
    if ( v33 )
      v78[4] = *(_QWORD *)(v33 + 8);
    else
      v78[4] = 0LL;
    v78[6] = v72;
    v78[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
    v78[7] = __PAIR64__(a5, v65);
    LODWORD(v78[9]) = a7;
    LODWORD(v78[11]) = a9;
    v78[15] = v73;
    v34 = *(_QWORD *)(v68 + 48);
    v78[12] = v32;
    v78[8] = Source2;
    v78[10] = v69;
    v78[1] = 0LL;
    v35 = (*(__int64 (__fastcall **)(_QWORD *))(v34 + 288))(v78);
    v36 = (unsigned int)v35;
    if ( v35 >= 0 )
    {
      if ( v75 )
        *v75 = LODWORD(v78[11]);
      if ( v22 )
        *(_DWORD *)v22 = v78[14];
    }
    v28 = v35;
    if ( v35 != 259 )
    {
      if ( v35 >= 0 && (!v65 || v65 == 41) && a5 == 71 )
      {
        v62 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        *(_BYTE *)(SpinLock + 179) |= 8u;
        *(_BYTE *)(SpinLock + 179) = (*Source2 < 2u ? 4 : 0) | *(_BYTE *)(SpinLock + 179) & 0xFB;
        KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v62);
        v36 = (unsigned int)v28;
      }
      v37 = (void (__fastcall *)(__int64, __int64, size_t))v32[2];
      v38 = v32[3];
      if ( v75 )
      {
        v37(v38, v36, *v75);
        v39 = v32[1];
        if ( !*(_DWORD *)(v39 + 8) )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v39 + 8), 0xFFFFFFFF) == 1 )
        {
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v39 + 120);
          }
          else
          {
            *(_QWORD *)(v39 + 120) = 0LL;
            TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v39 + 120));
          }
        }
      }
      else
      {
        ((void (__fastcall *)(__int64))v37)(v38);
        TcpDereferenceEndpoint(v32[1]);
      }
      FsbFree(v32);
      return 259;
    }
  }
  return (unsigned int)v28;
}
