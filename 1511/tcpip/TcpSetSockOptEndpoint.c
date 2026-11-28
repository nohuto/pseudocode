/*
 * XREFs of TcpSetSockOptEndpoint @ 0x1C0020FD4
 * Callers:
 *     TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0020F00 (TcpTlEndpointIoControlEndpointCalloutRoutine.c)
 * Callees:
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 *     TcpSetSioLevelOption @ 0x1C00204BC (TcpSetSioLevelOption.c)
 *     TcpSetSoLevelOption @ 0x1C0021B6C (TcpSetSoLevelOption.c)
 *     InetFindAndReferenceCompartmentAf @ 0x1C0029B0C (InetFindAndReferenceCompartmentAf.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0057108 (WfpAleQueryEndpointHandle.c)
 *     TcpDereferenceEndpoint @ 0x1C0066370 (TcpDereferenceEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpSetTcpLevelOption @ 0x1C007A64C (TcpSetTcpLevelOption.c)
 *     InetResolveSetSockOptSs @ 0x1C007ADD4 (InetResolveSetSockOptSs.c)
 *     InetInspectSocketPropertyValue @ 0x1C007D4C0 (InetInspectSocketPropertyValue.c)
 *     TcpSetSockOptEndpointSetSessionInfoComplete @ 0x1C007DB20 (TcpSetSockOptEndpointSetSessionInfoComplete.c)
 *     InetInspectFirewallSystemPort @ 0x1C00A7E38 (InetInspectFirewallSystemPort.c)
 *     TcpEndpointSoAccessCheck @ 0x1C00ACC24 (TcpEndpointSoAccessCheck.c)
 *     TcpPortReservationWorkQueueRoutine @ 0x1C00B7F90 (TcpPortReservationWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpHandleSockOptSioWake @ 0x1C0124240 (TcpHandleSockOptSioWake.c)
 *     QimInspectAssociateQoS @ 0x1C01476E4 (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1C0147810 (QimInspectSetQoS.c)
 */

__int64 __fastcall TcpSetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        char *a6,
        unsigned __int64 a7,
        _QWORD *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  KIRQL v12; // al
  KIRQL v13; // r14
  int v14; // eax
  int v15; // edi
  KSPIN_LOCK *v16; // rcx
  int v18; // ecx
  int v19; // ecx
  int v21; // r8d
  unsigned __int16 v22; // dx
  int *v23; // rcx
  KSPIN_LOCK v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // r14
  KSPIN_LOCK v27; // rdi
  __int64 v28; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rdi
  __int64 v33; // rdx
  _DWORD *v34; // rax
  KSPIN_LOCK v35; // rsi
  KSPIN_LOCK v36; // rcx
  int v37; // eax
  int v38; // ecx
  KSPIN_LOCK v39; // rcx
  KSPIN_LOCK v40; // rcx
  int v41; // eax
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  int v43; // [rsp+54h] [rbp-ACh]
  KSPIN_LOCK v45; // [rsp+58h] [rbp-A8h]
  __int64 v46; // [rsp+68h] [rbp-98h] BYREF
  __int64 v47; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v48; // [rsp+78h] [rbp-88h]
  _DWORD *v49; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v51[4]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v52[20]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v53[4]; // [rsp+150h] [rbp+50h] BYREF

  v47 = a2;
  v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  NewIrql = v12;
  v13 = v12;
  if ( a4 == 6 )
  {
    v14 = TcpSetTcpLevelOption((int)SpinLock + 144, a5, (_DWORD)a6, a7, 0LL);
    goto LABEL_6;
  }
  if ( a4 == 0xFFFF )
  {
    if ( a5 != 12293 )
    {
      if ( a5 != 12292 )
      {
        v14 = TcpSetSoLevelOption((int)SpinLock + 144, a5, (_DWORD)a6, a7, 0LL);
LABEL_6:
        v15 = v14;
LABEL_7:
        v16 = SpinLock;
LABEL_8:
        KeReleaseSpinLock(v16, v13);
        return (unsigned int)v15;
      }
      if ( a7 >= 4 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) != 0 )
        {
          KeReleaseSpinLock(SpinLock, v12);
          return (unsigned int)-1073741256;
        }
        else
        {
          v33 = *(unsigned int *)a6;
          if ( (_DWORD)v33 )
          {
            v34 = (_DWORD *)SpinLock[10];
            if ( !v34 || *v34 != (_DWORD)v33 )
              v34 = (_DWORD *)InetFindAndReferenceCompartmentAf(SpinLock[3], v33);
            if ( !v34 )
            {
              KeReleaseSpinLock(SpinLock, v13);
              return (unsigned int)-1073741811;
            }
          }
          else
          {
            v34 = 0LL;
          }
          v35 = SpinLock[10];
          if ( (_DWORD *)v35 == v34 )
          {
            KeReleaseSpinLock(SpinLock, v13);
            return 0;
          }
          else
          {
            SpinLock[10] = (KSPIN_LOCK)v34;
            KeReleaseSpinLock(SpinLock, v13);
            v15 = 0;
            if ( v35 )
            {
              v36 = SpinLock[3];
              v51[2] = 0LL;
              v51[1] = v35;
              v51[0] = *(_QWORD *)(v36 + 40);
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v36 + 48) + 256LL))(v51);
            }
          }
        }
        return (unsigned int)v15;
      }
      KeReleaseSpinLock(SpinLock, v12);
      return (unsigned int)-1073741306;
    }
    if ( a7 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
      {
        if ( (*((_BYTE *)SpinLock + 180) & 8) != 0 )
        {
          v15 = -1073741637;
        }
        else
        {
          v15 = 0;
          *((_BYTE *)SpinLock + 178) ^= (*((_BYTE *)SpinLock + 178) ^ ((*(_DWORD *)a6 != 0) << 6)) & 0x40;
        }
        goto LABEL_7;
      }
      goto LABEL_122;
    }
    goto LABEL_121;
  }
  if ( a4 != 65532 )
  {
    if ( a5 == 27 && a4 == 41 )
    {
      if ( a7 >= 4 )
      {
        if ( (*((_DWORD *)SpinLock + 3) & 1) == 0 )
        {
          *((_BYTE *)SpinLock + 177) ^= (*((_BYTE *)SpinLock + 177) ^ (4 * (*(_DWORD *)a6 != 0))) & 4;
          v15 = 0;
          goto LABEL_7;
        }
LABEL_122:
        v15 = -1073741256;
        goto LABEL_7;
      }
LABEL_121:
      v15 = -1073741306;
      goto LABEL_7;
    }
    goto LABEL_42;
  }
  if ( (unsigned int)(a5 + 1744830460) <= 0x10 )
  {
    v18 = 110593;
    if ( _bittest(&v18, a5 + 1744830460) )
      goto LABEL_24;
  }
  if ( a5 == -1744830164 )
    goto LABEL_24;
  if ( a5 == -1744830446 )
    goto LABEL_88;
  if ( (unsigned int)(a5 + 1744830442) <= 2 )
  {
LABEL_24:
    if ( a5 != -1744830446 )
    {
      if ( (unsigned int)(a5 + 1744830445) > 1 )
        goto LABEL_26;
      v15 = -1073741637;
LABEL_91:
      if ( v15 < 0 )
        goto LABEL_7;
LABEL_26:
      v15 = TcpSetSioLevelOption((__int64)(SpinLock + 18), a5, a6, a7, 0LL);
      if ( v15 >= 0 && a5 == -1744830446 && (*((_BYTE *)SpinLock + 179) & 0x20) != 0 )
      {
        v53[0] = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[4]);
        v15 = NetioNcmNotificationChannelContextRequest(v53, 0LL, 2LL);
        if ( v15 < 0 )
          *((_BYTE *)SpinLock + 179) &= ~0x20u;
      }
      goto LABEL_7;
    }
LABEL_88:
    KeReleaseSpinLock(SpinLock, v12);
    v37 = TcpEndpointSoAccessCheck((PEPROCESS)SpinLock[4]);
    v38 = 0;
    if ( v37 < 0 )
      v38 = -1073741790;
    v15 = v38;
    v13 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    goto LABEL_91;
  }
  if ( a5 != -2013265909 && a5 != -2013265894 )
  {
    if ( a5 == -1744830430 )
    {
      v14 = InetInspectFirewallSystemPort(SpinLock[9], a6, a7);
      goto LABEL_6;
    }
    if ( (unsigned int)(a5 + 1744830264) <= 0x1F && (v19 = -2143289315, _bittest(&v19, a5 + 1744830264))
      || a5 == -671088439 )
    {
      KeReleaseSpinLock(SpinLock, v12);
      return (unsigned int)WfpAleProcessSocketOption(SpinLock[9], a5, a6, a7, a8, a9, a10);
    }
    else
    {
      if ( a5 == 1476395213 )
      {
        KeReleaseSpinLock(SpinLock, v12);
        v39 = SpinLock[9];
        v15 = 0;
        if ( v39 && a9 >= 8 && a8 )
        {
          *a8 = WfpAleQueryEndpointHandle(v39);
          if ( a10 )
            *a10 = 8LL;
        }
        else
        {
          return (unsigned int)-1073741823;
        }
        return (unsigned int)v15;
      }
      if ( (unsigned int)(a5 + 1744830364) <= 2 )
      {
        v31 = FsbAllocate(TcpEndpointWorkQueueContextPool);
        v32 = v31;
        v16 = SpinLock;
        if ( !v31 )
        {
          v15 = -1073741801;
          goto LABEL_8;
        }
        *(_QWORD *)(v31 + 8) = SpinLock;
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
        KeReleaseSpinLock(SpinLock, NewIrql);
        *(_QWORD *)(v32 + 16) = v47;
        *(_QWORD *)(v32 + 24) = a3;
        *(_QWORD *)(v32 + 48) = a7;
        *(_QWORD *)(v32 + 64) = a9;
        *(_DWORD *)(v32 + 32) = a5;
        *(_QWORD *)(v32 + 40) = a6;
        *(_QWORD *)(v32 + 56) = a8;
        if ( KeGetCurrentIrql() )
        {
          NetioInsertWorkQueue(&TcpPortReservationWorkQueue, v32);
        }
        else
        {
          *(_QWORD *)v32 = 0LL;
          TcpPortReservationWorkQueueRoutine(v32);
        }
        return 259;
      }
      if ( a5 == 1476395218 )
      {
        KeReleaseSpinLock(SpinLock, v12);
        if ( a9 )
        {
          *(_BYTE *)a8 = (*((__int64 (**)(void))TcpRssControl + 4))();
          v15 = 0;
          if ( a10 )
            *a10 = 1LL;
          return (unsigned int)v15;
        }
        return (unsigned int)-1073741306;
      }
      if ( a5 == -1744830234 )
      {
        v14 = TcpSetSioLevelOption((__int64)(SpinLock + 18), 0x980000E6, a6, a7, 0LL);
        goto LABEL_6;
      }
      if ( a5 != -1744830232 )
      {
LABEL_42:
        v21 = *((_DWORD *)SpinLock + 3);
        if ( (v21 & 1) != 0 )
        {
          v22 = *((_WORD *)SpinLock + 52);
        }
        else
        {
          v22 = *(_WORD *)(SpinLock[3] + 24);
          if ( v22 == 23 && (*((_BYTE *)SpinLock + 177) & 4) == 0 )
            v22 = 0;
        }
        v15 = InetResolveSetSockOptSs(
                (int)SpinLock + 184,
                SpinLock[3],
                (unsigned int)&TcpInetTransport,
                v22,
                (v21 & 8) != 0,
                a4,
                (__int64)&v46,
                (__int64)&v50,
                (__int64)&v49);
        if ( v15 >= 0 && (!a4 || a4 == 41) && a5 == 23 )
          v15 = InetInspectSocketPropertyValue(SpinLock[9], a6, a7);
        v23 = (int *)SpinLock[10];
        if ( v23 )
        {
          v24 = 0LL;
          v43 = *v23;
          if ( v46 == SpinLock[3] )
            v24 = SpinLock[10];
          v48 = v24;
        }
        else
        {
          v48 = 0LL;
          v43 = 1;
        }
        KeReleaseSpinLock(SpinLock, v13);
        if ( v15 < 0 )
          return (unsigned int)v15;
        v25 = (_QWORD *)FsbAllocate(TcpEndpointWorkQueueContextPool);
        v26 = v25;
        if ( !v25 )
          return (unsigned int)-1073741801;
        v25[1] = SpinLock;
        _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
        v25[2] = v47;
        v25[3] = a3;
        v27 = SpinLock[11];
        v45 = SpinLock[9];
        memset(&v52[1], 0, 0x90uLL);
        v52[0] = *(_QWORD *)(v46 + 40);
        v52[2] = v48;
        LODWORD(v52[3]) = v43;
        if ( v27 )
          v52[4] = *(_QWORD *)(v27 + 8);
        else
          v52[4] = 0LL;
        v52[1] = 0LL;
        v52[6] = v50;
        v52[13] = TcpSetSockOptEndpointSetSessionInfoComplete;
        LODWORD(v52[9]) = a7;
        LODWORD(v52[11]) = a9;
        v52[15] = v45;
        v28 = *(_QWORD *)(v46 + 48);
        v52[12] = v26;
        v52[7] = __PAIR64__(a5, a4);
        v52[8] = a6;
        v52[10] = a8;
        v29 = (*(__int64 (__fastcall **)(_QWORD *))(v28 + 288))(v52);
        if ( v29 >= 0 )
        {
          if ( a10 )
            *a10 = LODWORD(v52[11]);
          if ( v49 )
            *v49 = v52[14];
        }
        v15 = v29;
        if ( v29 == 259 )
          return (unsigned int)v15;
        if ( a10 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, unsigned __int64))v26[2])(v26[3], (unsigned int)v29, *a10);
          v30 = v26[1];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 8), 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v30 + 120);
            }
            else
            {
              *(_QWORD *)(v30 + 120) = 0LL;
              TcpCleanupEndpointWorkQueueRoutine();
            }
          }
          FsbFree(v26);
        }
        else
        {
          TcpSetSockOptEndpointSetSessionInfoComplete(v26, (unsigned int)v29, 0LL);
        }
        return 259;
      }
      return (unsigned int)TcpHandleSockOptSioWake(SpinLock);
    }
  }
  v16 = SpinLock;
  if ( !SpinLock[9] )
  {
    v15 = -1073741808;
    goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)SpinLock + 2);
  KeReleaseSpinLock(SpinLock, v12);
  v40 = SpinLock[9];
  if ( a5 == -2013265909 )
    v41 = QimInspectSetQoS(v40, a6, a7);
  else
    v41 = QimInspectAssociateQoS(v40, a6, a7);
  v15 = v41;
  TcpDereferenceEndpoint(SpinLock);
  return (unsigned int)v15;
}
