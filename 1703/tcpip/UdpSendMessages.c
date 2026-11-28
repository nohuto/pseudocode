/*
 * XREFs of UdpSendMessages @ 0x1C0030030
 * Callers:
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0031050 (UdpTlProviderSendMessagesCalloutRoutine.c)
 *     UdpTlProviderSendMessages @ 0x1C006FBB0 (UdpTlProviderSendMessages.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C002EEE0 (UdpSendMessagesOnPathCreation.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     InetInspectAncillaryData @ 0x1C00975DC (InetInspectAncillaryData.c)
 *     InetQueryPathInfoAf @ 0x1C00BB7E8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_pqbqbq @ 0x1C01360C8 (Template_pqbqbq.c)
 *     AleBfeEngineAccessCheck @ 0x1C01421A8 (AleBfeEngineAccessCheck.c)
 *     InetCreateSendContext @ 0x1C019F454 (InetCreateSendContext.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r14
  __int64 v6; // r13
  KIRQL v7; // r15
  ADDRESS_FAMILY *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r12
  __int64 v12; // rcx
  unsigned __int16 v13; // dx
  char v14; // bl
  unsigned int v15; // ebx
  ADDRESS_FAMILY v17; // r8
  __int64 v18; // r10
  int v19; // edx
  KSPIN_LOCK v20; // r11
  __int16 v21; // cx
  ADDRESS_FAMILY *v22; // rax
  KSPIN_LOCK v23; // rdx
  __int64 v24; // rdx
  _QWORD *v25; // r11
  int v26; // eax
  __int64 v27; // rcx
  _QWORD *v28; // r10
  unsigned __int64 v29; // r8
  _DWORD *v30; // rax
  int v31; // ecx
  _QWORD *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  unsigned int v35; // eax
  __int64 v36; // r8
  __int64 v37; // rcx
  KSPIN_LOCK v38; // rcx
  bool v39; // zf
  int v40; // ebx
  __int64 v41; // rdx
  UCHAR v42; // al
  int v43; // ecx
  __int64 v44; // r8
  int v45; // ecx
  __int64 SendContext; // rdx
  int v47; // ebx
  __int64 v48; // rdx
  UCHAR v49; // al
  int v50; // ecx
  __int64 v51; // r8
  int v52; // ebx
  __int64 v53; // rdx
  UCHAR v54; // al
  int v55; // ecx
  __int64 v56; // r8
  unsigned __int16 v57; // [rsp+80h] [rbp-80h]
  KIRQL v58; // [rsp+82h] [rbp-7Eh]
  ADDRESS_FAMILY v59; // [rsp+84h] [rbp-7Ch]
  ADDRESS_FAMILY v60; // [rsp+84h] [rbp-7Ch]
  ADDRESS_FAMILY v61; // [rsp+84h] [rbp-7Ch]
  int v62; // [rsp+88h] [rbp-78h]
  KSPIN_LOCK v63; // [rsp+88h] [rbp-78h]
  unsigned int v64; // [rsp+88h] [rbp-78h]
  unsigned int v65; // [rsp+88h] [rbp-78h]
  unsigned int v66; // [rsp+88h] [rbp-78h]
  KIRQL v67; // [rsp+90h] [rbp-70h]
  ADDRESS_FAMILY *v68; // [rsp+98h] [rbp-68h]
  int v69; // [rsp+A4h] [rbp-5Ch]
  __int64 v70; // [rsp+A8h] [rbp-58h]
  _QWORD *v71; // [rsp+B0h] [rbp-50h]
  ADDRESS_FAMILY *v72; // [rsp+B8h] [rbp-48h]
  _DWORD *v73; // [rsp+C0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v75[20]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+198h] [rbp+98h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v79[3]; // [rsp+1C8h] [rbp+C8h] BYREF
  KSPIN_LOCK v80; // [rsp+1E0h] [rbp+E0h]
  char v81[120]; // [rsp+200h] [rbp+100h] BYREF
  _DWORD *v82; // [rsp+278h] [rbp+178h]
  _QWORD v83[16]; // [rsp+2A0h] [rbp+1A0h] BYREF
  _QWORD v84[2]; // [rsp+320h] [rbp+220h] BYREF
  _QWORD v85[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v86[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v87[2]; // [rsp+350h] [rbp+250h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v70 = 0LL;
  v62 = 0;
  v71 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v7 = KfRaiseIrql(2u);
  v58 = v7;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_101;
  v8 = *(ADDRESS_FAMILY **)(a2 + 32);
  v68 = v8;
  if ( v8 )
  {
    _InterlockedIncrement(SpinLock + 4);
    v17 = *v8;
    v10 = 0LL;
    v11 = 0LL;
    if ( *v8 == 23 )
      LODWORD(v2) = *((_DWORD *)v8 + 6);
    v18 = 4LL;
    v19 = *((_DWORD *)SpinLock + 5);
    v57 = v8[1];
    if ( (v19 & 0x80u) == 0 && v17 != 23 && *((_DWORD *)v8 + 1) == -1 )
    {
      v65 = -1073741790;
      goto LABEL_119;
    }
    v20 = *((_QWORD *)SpinLock + 13);
    v21 = *((_WORD *)SpinLock + 62);
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      v65 = -1073741808;
LABEL_119:
      v14 = 1;
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( (SpinLock[5] & 0x20) != 0 )
          v59 = 23;
        else
          v59 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
        v87[0] = SpinLock;
        v87[1] = 0LL;
        v52 = SOCKADDR_SIZE(v17);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 4),
          v53,
          *((_QWORD *)SpinLock + 12),
          *((unsigned __int16 *)SpinLock + 60));
        v54 = SOCKADDR_SIZE(v59);
        Template_pqbqbq(
          v55,
          (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
          (unsigned int)v87,
          (_DWORD)SpinLock,
          v54,
          v56,
          v52,
          (__int64)v68,
          v65);
        v14 = 1;
      }
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v58);
      v13 = v57;
      v12 = v65;
      goto LABEL_20;
    }
    if ( !v21 || (v19 & 0x20) != 0 )
    {
      if ( v17 == 23 && !v8[4] && !v8[5] && !v8[6] && !v8[7] && !v8[8] && v8[9] == 0xFFFF )
      {
        if ( (v19 & 0x20) != 0 )
        {
          v5 = *((_QWORD *)SpinLock + 13);
        }
        else
        {
          v67 = KfRaiseIrql(2u);
          _InterlockedIncrement(dword_1C01E3BD8);
          if ( !KeTestSpinLock(&::SpinLock) )
          {
            _InterlockedDecrement(dword_1C01E3BD8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v78);
            _InterlockedIncrement(dword_1C01E3BD8);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
          }
          v5 = qword_1C01E3CC8;
          if ( qword_1C01E3CC8 )
          {
            v36 = *(_QWORD *)(qword_1C01E3CC8 + 16);
            if ( (_InterlockedExchangeAdd64(
                    (volatile signed __int64 *)(*(_QWORD *)v36
                                              + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                             * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v36 + 20)))),
                    2uLL) & 1) != 0 )
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
          }
          _InterlockedDecrement(dword_1C01E3BD8);
          KeLowerIrql(v67);
          v8 = v68;
        }
        v17 = *v8;
        if ( *v8 == 23 )
          v37 = 10LL;
        else
          v37 = 8LL;
        v22 = &v8[v37];
LABEL_37:
        v72 = v22;
        if ( v5 )
        {
          if ( *((_QWORD *)SpinLock + 4) == v5 )
          {
            v6 = *((_QWORD *)SpinLock + 23);
          }
          else if ( v5 == *((_QWORD *)SpinLock + 26) )
          {
            v6 = *((_QWORD *)SpinLock + 25);
          }
          v23 = *((_QWORD *)SpinLock + 12);
          if ( v23 )
          {
            if ( *(_DWORD *)(v23 + 24) == 1 )
            {
              v38 = *((_QWORD *)SpinLock + 13);
              v80 = *((_QWORD *)SpinLock + 12);
              v79[0] = *(_QWORD *)(v38 + 40);
              if ( (*(unsigned __int8 (__fastcall **)(__int64 *, KSPIN_LOCK, _QWORD))(*(_QWORD *)(v38 + 48) + 192LL))(
                     v79,
                     v23,
                     0LL) )
              {
                v70 = v80;
                if ( v80 )
                  goto LABEL_42;
              }
              else
              {
                v70 = 0LL;
              }
              if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                if ( (SpinLock[5] & 0x20) != 0 )
                  v61 = 23;
                else
                  v61 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
                v86[0] = SpinLock;
                v86[1] = 0LL;
                v47 = SOCKADDR_SIZE(*v68);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *((_QWORD *)SpinLock + 4),
                  v48,
                  *((_QWORD *)SpinLock + 12),
                  *((unsigned __int16 *)SpinLock + 60));
                v49 = SOCKADDR_SIZE(v61);
                Template_pqbqbq(
                  v50,
                  (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
                  (unsigned int)v86,
                  (_DWORD)SpinLock,
                  v49,
                  v51,
                  v47,
                  (__int64)v68,
                  0);
              }
              _InterlockedDecrement(SpinLock + 2);
              KeLowerIrql(v58);
              v12 = 3221225793LL;
              goto LABEL_18;
            }
            v70 = 0LL;
          }
          else
          {
            v70 = 0LL;
          }
LABEL_42:
          _InterlockedDecrement(SpinLock + 2);
          LODWORD(v24) = *(_DWORD *)(a2 + 56);
          if ( (_DWORD)v24 )
          {
            v25 = *(_QWORD **)(a2 + 48);
            v26 = 0;
            if ( *(_WORD *)(v5 + 24) != 2 )
              v26 = 41;
            if ( (unsigned int)v24 >= 0x10 )
            {
              while ( 1 )
              {
                v27 = *v25;
                v28 = v25;
                if ( *v25 < 0x10uLL )
                  break;
                v29 = (v27 - 9) & 0xFFFFFFFFFFFFFFF8uLL;
                if ( v29 >= 0xFFFFFFFFFFFFFFF0uLL )
                  break;
                if ( (unsigned int)v24 < v29 + 16 )
                  break;
                v25 = (_QWORD *)((char *)v25 + v29 + 16);
                v24 = -16 - (((_DWORD)v27 - 9) & 0xFFFFFFF8) + (unsigned int)v24;
                if ( *((_DWORD *)v28 + 2) != v26 )
                  break;
                if ( *((_DWORD *)v28 + 3) == 60 )
                {
                  v12 = (unsigned int)AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v24);
                  goto LABEL_53;
                }
                if ( (unsigned int)v24 < 0x10 )
                  goto LABEL_52;
              }
              v12 = 3221225485LL;
              goto LABEL_18;
            }
LABEL_52:
            v12 = 0LL;
LABEL_53:
            v13 = v57;
            if ( (int)v12 < 0 )
              goto LABEL_19;
          }
          v30 = (_DWORD *)*((_QWORD *)SpinLock + 9);
          v31 = *v30;
          if ( v5 != *((_QWORD *)SpinLock + 4) )
            v30 = 0LL;
          v69 = v31;
          v73 = v30;
          v32 = (_QWORD *)FsbAllocate(UdpJoinPathContextPool);
          v71 = v32;
          if ( !v32 )
          {
            v13 = v57;
            v12 = 3221225626LL;
            goto LABEL_19;
          }
          memset(v32, 0, 0x50uLL);
          _InterlockedIncrement(SpinLock + 4);
          v71[1] = SpinLock;
          *((_DWORD *)v71 + 4) = 259;
          v63 = *((_QWORD *)SpinLock + 8);
          memset(v75, 0, 0x98uLL);
          LODWORD(v75[3]) = *(_DWORD *)(a2 + 56);
          v75[4] = *(_QWORD *)(a2 + 48);
          v75[8] = v72;
          v75[2] = v6;
          LODWORD(v75[7]) = v2;
          if ( v73 )
            v75[0] = v73;
          else
            LODWORD(v75[1]) = v69;
          v2 = v70;
          if ( v70 )
          {
            v75[9] = v70;
          }
          else
          {
            v75[11] = 0LL;
            LODWORD(v75[10]) = 0;
          }
          v33 = *(_QWORD *)(v5 + 40);
          v75[16] = v63;
          v34 = *(_QWORD *)(v5 + 48);
          v75[17] = v71;
          v35 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v34 + 72))(v33, v75);
          v10 = v75[15];
          v12 = v35;
          v64 = v35;
          if ( v35 != 259 && _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
          {
            if ( KeGetCurrentIrql() )
            {
              NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, SpinLock + 40);
            }
            else
            {
              *((_QWORD *)SpinLock + 20) = 0LL;
              UdpCleanupEndpointWorkQueueRoutine();
            }
            v12 = v64;
          }
          if ( (int)v12 < 0 )
          {
            if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              if ( (SpinLock[5] & 0x20) != 0 )
                v60 = 23;
              else
                v60 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
              v84[0] = SpinLock;
              v84[1] = 0LL;
              v40 = SOCKADDR_SIZE(*v68);
              InetFormatLocalSockAddrAtDispatchLevel(
                *((_QWORD *)SpinLock + 4),
                v41,
                *((_QWORD *)SpinLock + 12),
                *((unsigned __int16 *)SpinLock + 60));
              v42 = SOCKADDR_SIZE(v60);
              Template_pqbqbq(
                v43,
                (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                (unsigned int)v84,
                (_DWORD)SpinLock,
                v42,
                v44,
                v40,
                (__int64)v68,
                v64);
              v12 = v64;
            }
            v13 = v57;
            goto LABEL_19;
          }
          goto LABEL_17;
        }
LABEL_99:
        v65 = -1073741305;
        goto LABEL_119;
      }
      if ( (v19 & 0x20) != 0 || *(_WORD *)(v20 + 24) != v17 )
        goto LABEL_99;
      v5 = *((_QWORD *)SpinLock + 13);
      if ( v17 == 23 )
      {
LABEL_36:
        v22 = &v8[v18];
        goto LABEL_37;
      }
    }
    else
    {
      if ( v21 == v17 )
      {
        if ( v21 != 23 || v17 != 23 || (v39 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v8 + 4)) == 0, v8 = v68, v39) )
          v5 = v20;
      }
      if ( v17 == 23 )
        goto LABEL_36;
    }
    v18 = 2LL;
    goto LABEL_36;
  }
  if ( !*((_QWORD *)SpinLock + 30) )
  {
LABEL_101:
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v7);
    return 3221225485LL;
  }
  v5 = *((_QWORD *)SpinLock + 33);
  if ( *(_DWORD *)(a2 + 56) )
  {
    v62 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 8), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(a2 + 48));
    v15 = v62;
    if ( v62 < 0 )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v7);
      return v15;
    }
    v2 = 0LL;
  }
  if ( v5 != *((_QWORD *)SpinLock + 13) )
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1LL);
  v9 = *(_QWORD *)(v5 + 40);
  v82 = (_DWORD *)*((_QWORD *)SpinLock + 30);
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v5 + 48) + 72LL))(v9, v81);
  v10 = (__int64)v82;
  if ( v82[7] == *((_DWORD *)SpinLock + 63) && v82[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v82 + 8LL) + 20LL) )
  {
    v11 = *((_QWORD *)SpinLock + 32);
    if ( v11 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 152LL))(*((_QWORD *)SpinLock + 32));
  }
  else
  {
    memset(v83, 0, sizeof(v83));
    v83[13] = *((_QWORD *)SpinLock + 32);
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v77);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    InetQueryPathInfoAf(v5, (_DWORD)v82, 0, *((_QWORD *)SpinLock + 8), (__int64)v83, 0LL);
    v11 = v83[13];
    if ( v83[13] )
      *((_DWORD *)SpinLock + 63) = HIDWORD(v83[14]);
    *((_QWORD *)SpinLock + 32) = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 48) + 152LL))(v11);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
    RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  }
  v57 = *((_WORD *)SpinLock + 116);
  v70 = 0LL;
  if ( *((_QWORD *)SpinLock + 4) == v5 )
  {
    v6 = *((_QWORD *)SpinLock + 23);
  }
  else if ( v5 == *((_QWORD *)SpinLock + 26) )
  {
    v6 = *((_QWORD *)SpinLock + 25);
  }
  _InterlockedIncrement(SpinLock + 4);
  _InterlockedDecrement(SpinLock + 2);
  v12 = (unsigned int)v62;
LABEL_17:
  if ( (_DWORD)v12 != 259 )
  {
LABEL_18:
    v13 = v57;
LABEL_19:
    v14 = 1;
LABEL_20:
    if ( *(_QWORD *)(a2 + 32) )
      v14 = 0;
    v15 = UdpSendMessagesOnPathCreation(
            v12,
            v14,
            (volatile signed __int64 *)SpinLock,
            v5,
            v10,
            v70,
            v11,
            v13,
            *(__int64 **)(a2 + 40),
            *(_QWORD *)a2,
            *(_QWORD *)(a2 + 8),
            v6,
            *(_QWORD *)(a2 + 48),
            *(_DWORD *)(a2 + 56),
            *(volatile signed __int64 **)(a2 + 24));
    KeLowerIrql(v58);
    if ( v71 )
      FsbFree(v71);
    return v15;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &v74);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  v66 = *((_DWORD *)v71 + 4);
  if ( v66 != 259 )
  {
    v10 = *v71;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    v12 = v66;
    goto LABEL_18;
  }
  *((_BYTE *)v71 + 64) |= 1u;
  if ( *((_DWORD *)SpinLock + 78) == 1 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    v71 = 0LL;
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v85[1] = 0LL;
      v85[0] = SpinLock;
      Template_pqbqbq(
        v45,
        (unsigned int)&UDP_SEND_MESSAGES_FULL_PENDING_JOIN_PATH_QUEUE,
        (unsigned int)v85,
        (_DWORD)SpinLock,
        0,
        0LL,
        0,
        0LL,
        0);
    }
    v13 = v57;
    v12 = 3221225626LL;
    goto LABEL_19;
  }
  SendContext = InetCreateSendContext(a2);
  if ( !SendContext )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
    v13 = v57;
    v71 = 0LL;
    v12 = 3221225626LL;
    goto LABEL_19;
  }
  *((_WORD *)v71 + 24) = v57;
  v71[5] = v5;
  v71[7] = v2;
  *(_QWORD *)(SendContext + 32) = v11;
  v71[9] = SendContext;
  ++*((_DWORD *)SpinLock + 78);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  KeLowerIrql(v58);
  return 259LL;
}
