/*
 * XREFs of UdpSendMessages @ 0x1C0038E60
 * Callers:
 *     UdpTlProviderSendMessages @ 0x1C0014850 (UdpTlProviderSendMessages.c)
 *     UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0038E40 (UdpTlProviderSendMessagesCalloutRoutine.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC (RtlAcquireReadLockAtDpcLevel.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0039E50 (UdpSendMessagesOnPathCreation.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectAncillaryData @ 0x1C00817B8 (InetInspectAncillaryData.c)
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_pqbqbq @ 0x1C0137958 (Template_pqbqbq.c)
 *     AleBfeEngineAccessCheck @ 0x1C0143454 (AleBfeEngineAccessCheck.c)
 *     InetCreateSendContext @ 0x1C01959D4 (InetCreateSendContext.c)
 */

__int64 __fastcall UdpSendMessages(volatile signed __int32 *SpinLock, __int64 a2)
{
  __int64 v2; // rbx
  KSPIN_LOCK v5; // r14
  KIRQL v6; // r15
  unsigned __int16 *v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 v10; // r15
  __int16 v11; // r13
  KSPIN_LOCK v12; // rax
  int v13; // ecx
  void *v14; // r13
  unsigned int v15; // ebx
  __int64 v17; // r8
  int v18; // ecx
  KSPIN_LOCK v19; // r9
  __int16 v20; // ax
  unsigned __int16 *v21; // rax
  KSPIN_LOCK v22; // rdx
  __int64 v23; // rdx
  int v24; // r11d
  _QWORD *v25; // r10
  __int64 v26; // r8
  _QWORD *v27; // r9
  unsigned __int64 v28; // rcx
  _DWORD *v29; // rax
  int v30; // ecx
  void *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  unsigned __int16 *v35; // rax
  __int64 v36; // r8
  KSPIN_LOCK v37; // rcx
  KSPIN_LOCK v38; // r9
  ADDRESS_FAMILY v39; // cx
  int v40; // ebx
  __int64 v41; // rdx
  UCHAR v42; // al
  int v43; // ecx
  __int64 v44; // r8
  int v45; // ecx
  __int64 SendContext; // rcx
  ADDRESS_FAMILY v47; // cx
  int v48; // ebx
  __int64 v49; // rdx
  UCHAR v50; // al
  int v51; // ecx
  __int64 v52; // r8
  int v53; // ebx
  __int64 v54; // rdx
  UCHAR v55; // al
  int v56; // ecx
  __int64 v57; // r8
  KIRQL v58; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v60; // [rsp+88h] [rbp-78h]
  int v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+88h] [rbp-78h]
  int v63; // [rsp+88h] [rbp-78h]
  __int16 v64; // [rsp+90h] [rbp-70h]
  void *v65; // [rsp+98h] [rbp-68h]
  KIRQL v66; // [rsp+A0h] [rbp-60h]
  KSPIN_LOCK v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+B0h] [rbp-50h]
  ADDRESS_FAMILY v69; // [rsp+B0h] [rbp-50h]
  ADDRESS_FAMILY v70; // [rsp+B0h] [rbp-50h]
  ADDRESS_FAMILY v71; // [rsp+B0h] [rbp-50h]
  unsigned __int8 v72; // [rsp+B8h] [rbp-48h]
  __int64 v73; // [rsp+C0h] [rbp-40h]
  _DWORD *v74; // [rsp+C8h] [rbp-38h]
  KSPIN_LOCK v75; // [rsp+D0h] [rbp-30h]
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD v77[20]; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+190h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+1A8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v81[3]; // [rsp+1D8h] [rbp+D8h] BYREF
  KSPIN_LOCK v82; // [rsp+1F0h] [rbp+F0h]
  char v83[120]; // [rsp+210h] [rbp+110h] BYREF
  _DWORD *v84; // [rsp+288h] [rbp+188h]
  _QWORD v85[16]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v86[2]; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v87[2]; // [rsp+340h] [rbp+240h] BYREF
  _QWORD v88[2]; // [rsp+350h] [rbp+250h] BYREF
  _QWORD v89[2]; // [rsp+360h] [rbp+260h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  v73 = 0LL;
  v59 = 0;
  v65 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  v6 = KfRaiseIrql(2u);
  v58 = v6;
  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( (SpinLock[5] & 4) == 0 )
    goto LABEL_98;
  v7 = *(unsigned __int16 **)(a2 + 32);
  if ( v7 )
  {
    _InterlockedIncrement(SpinLock + 4);
    v17 = *v7;
    v9 = 0LL;
    v10 = 0LL;
    if ( (_WORD)v17 == 23 )
      LODWORD(v2) = *((_DWORD *)v7 + 6);
    v18 = *((_DWORD *)SpinLock + 5);
    v64 = v7[1];
    if ( (v18 & 0x80u) == 0 && (_WORD)v17 != 23 && *((_DWORD *)v7 + 1) == -1 )
    {
      v62 = -1073741790;
      v72 = 1;
      goto LABEL_114;
    }
    v19 = *((_QWORD *)SpinLock + 13);
    v72 = 1;
    v20 = *((_WORD *)SpinLock + 62);
    if ( !*((_QWORD *)SpinLock + 9) )
    {
      v62 = -1073741808;
LABEL_114:
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
      {
        if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
          v69 = 23;
        else
          v69 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
        v89[0] = SpinLock;
        v89[1] = 0LL;
        v53 = SOCKADDR_SIZE(v17);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 4),
          v54,
          *((_QWORD *)SpinLock + 12),
          *((unsigned __int16 *)SpinLock + 60));
        v55 = SOCKADDR_SIZE(v69);
        Template_pqbqbq(
          v56,
          (unsigned int)&UDP_SEND_MESSAGES_RESOLUTION_FAILURE,
          (unsigned int)v89,
          (_DWORD)SpinLock,
          v55,
          v57,
          v53,
          (__int64)v7,
          v62);
      }
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v58);
      v13 = v62;
      v2 = 0LL;
      v14 = 0LL;
      goto LABEL_19;
    }
    if ( !v20 || (v18 & 0x20) != 0 )
    {
      if ( (_WORD)v17 == 23 )
      {
        v35 = v7 + 4;
        if ( !v7[4] && !v7[5] && !v7[6] && !v7[7] && !v7[8] && v7[9] == 0xFFFF )
        {
          if ( (v18 & 0x20) != 0 )
          {
            v5 = *((_QWORD *)SpinLock + 13);
          }
          else
          {
            v66 = KfRaiseIrql(2u);
            _InterlockedIncrement(dword_1C01CEB98);
            if ( !KeTestSpinLock(&qword_1C01CEB90) )
            {
              _InterlockedDecrement(dword_1C01CEB98);
              KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01CEB90, &v80);
              _InterlockedIncrement(dword_1C01CEB98);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
            }
            v5 = qword_1C01CEC88;
            if ( qword_1C01CEC88 )
            {
              v36 = *(_QWORD *)(qword_1C01CEC88 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v36
                                                + (unsigned int)(*(_DWORD *)(v36 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v36 + 20)))),
                      2uLL) & 1) != 0 )
                _InterlockedExchangeAdd64((volatile signed __int64 *)(v36 + 24), 2uLL);
            }
            _InterlockedDecrement(dword_1C01CEB98);
            KeLowerIrql(v66);
            v35 = v7 + 4;
          }
          v17 = *v7;
          if ( (_WORD)v17 != 23 )
            v35 = v7 + 2;
          v21 = v35 + 6;
LABEL_35:
          v60 = v21;
          if ( v5 )
          {
            if ( *((_QWORD *)SpinLock + 4) == v5 )
            {
              v73 = *((_QWORD *)SpinLock + 23);
            }
            else if ( v5 == *((_QWORD *)SpinLock + 26) )
            {
              v73 = *((_QWORD *)SpinLock + 25);
            }
            else
            {
              v73 = 0LL;
            }
            v22 = *((_QWORD *)SpinLock + 12);
            if ( !v22 )
            {
              v67 = 0LL;
              goto LABEL_40;
            }
            if ( *(_DWORD *)(v22 + 24) == 1 )
            {
              v37 = *((_QWORD *)SpinLock + 13);
              v82 = *((_QWORD *)SpinLock + 12);
              v81[0] = *(_QWORD *)(v37 + 40);
              if ( !(*(unsigned __int8 (__fastcall **)(__int64 *, KSPIN_LOCK, __int64, KSPIN_LOCK))(*(_QWORD *)(v37 + 48)
                                                                                                  + 192LL))(
                      v81,
                      v22,
                      v17,
                      v19) )
              {
                v2 = 0LL;
LABEL_145:
                if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
                {
                  if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
                    v71 = 23;
                  else
                    v71 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
                  v47 = *v7;
                  v88[1] = 0LL;
                  v88[0] = SpinLock;
                  v48 = SOCKADDR_SIZE(v47);
                  InetFormatLocalSockAddrAtDispatchLevel(
                    *((_QWORD *)SpinLock + 4),
                    v49,
                    *((_QWORD *)SpinLock + 12),
                    *((unsigned __int16 *)SpinLock + 60));
                  v50 = SOCKADDR_SIZE(v71);
                  Template_pqbqbq(
                    v51,
                    (unsigned int)&UDP_SEND_MESSAGES_VALIDATION_FAILURE,
                    (unsigned int)v88,
                    (_DWORD)SpinLock,
                    v50,
                    v52,
                    v48,
                    (__int64)v7,
                    0);
                  v2 = 0LL;
                }
                _InterlockedDecrement(SpinLock + 2);
                KeLowerIrql(v58);
                v13 = -1073741503;
                v14 = 0LL;
                goto LABEL_19;
              }
              v67 = v82;
              if ( !v82 )
              {
                v2 = 0LL;
                goto LABEL_145;
              }
            }
            else
            {
              v67 = 0LL;
            }
LABEL_40:
            _InterlockedDecrement(SpinLock + 2);
            v23 = *(unsigned int *)(a2 + 56);
            if ( (_DWORD)v23 )
            {
              v24 = 41;
              v25 = *(_QWORD **)(a2 + 48);
              if ( *(_WORD *)(v5 + 24) == 2 )
                v24 = 0;
              if ( (unsigned int)v23 >= 0x10 )
              {
                while ( 1 )
                {
                  v26 = *v25;
                  v27 = v25;
                  if ( *v25 < 0x10uLL
                    || (v28 = (((v26 - 9) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL, v28 < 0x10)
                    || (unsigned int)v23 < v28
                    || (v25 = (_QWORD *)((char *)v25 + v28),
                        v23 = (unsigned int)v23 - (((((_DWORD)v26 - 9) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8),
                        *((_DWORD *)v27 + 2) != v24) )
                  {
                    v13 = -1073741811;
                    goto LABEL_124;
                  }
                  if ( *((_DWORD *)v27 + 3) == 60 )
                    break;
                  if ( (unsigned int)v23 < 0x10 )
                    goto LABEL_50;
                }
                v13 = AleBfeEngineAccessCheck(*((_QWORD *)SpinLock + 8), v23);
                if ( v13 >= 0 )
                  goto LABEL_50;
LABEL_124:
                v2 = v67;
                v14 = 0LL;
                goto LABEL_19;
              }
            }
LABEL_50:
            v29 = (_DWORD *)*((_QWORD *)SpinLock + 9);
            v30 = *v29;
            if ( v5 != *((_QWORD *)SpinLock + 4) )
              v29 = 0LL;
            v68 = v30;
            v74 = v29;
            v31 = (void *)FsbAllocate(UdpJoinPathContextPool, v23);
            v65 = v31;
            if ( !v31 )
            {
              v2 = v67;
              v13 = -1073741670;
              v14 = 0LL;
              goto LABEL_19;
            }
            memset(v31, 0, 0x50uLL);
            _InterlockedIncrement(SpinLock + 4);
            *((_QWORD *)v65 + 1) = SpinLock;
            *((_DWORD *)v65 + 4) = 259;
            v75 = *((_QWORD *)SpinLock + 8);
            memset(v77, 0, 0x98uLL);
            v77[2] = v73;
            LODWORD(v77[3]) = *(_DWORD *)(a2 + 56);
            v77[4] = *(_QWORD *)(a2 + 48);
            v77[8] = v60;
            LODWORD(v77[7]) = v2;
            if ( v74 )
              v77[0] = v74;
            else
              LODWORD(v77[1]) = v68;
            v2 = v67;
            if ( v67 )
            {
              v77[9] = v67;
            }
            else
            {
              v77[11] = 0LL;
              LODWORD(v77[10]) = 0;
            }
            v32 = *(_QWORD *)(v5 + 40);
            v77[16] = v75;
            v33 = *(_QWORD *)(v5 + 48);
            v77[17] = v65;
            v34 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(v33 + 72))(v32, v77);
            v9 = v77[15];
            v13 = v34;
            v61 = v34;
            if ( v34 != 259 && _InterlockedExchangeAdd(SpinLock + 4, 0xFFFFFFFF) == 1 )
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
              v13 = v61;
            }
            if ( v13 < 0 )
            {
              if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
              {
                if ( ((*((_DWORD *)SpinLock + 5) >> 5) & 1) != 0 )
                  v70 = 23;
                else
                  v70 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
                v39 = *v7;
                v86[1] = 0LL;
                v86[0] = SpinLock;
                v40 = SOCKADDR_SIZE(v39);
                InetFormatLocalSockAddrAtDispatchLevel(
                  *((_QWORD *)SpinLock + 4),
                  v41,
                  *((_QWORD *)SpinLock + 12),
                  *((unsigned __int16 *)SpinLock + 60));
                v42 = SOCKADDR_SIZE(v70);
                Template_pqbqbq(
                  v43,
                  (unsigned int)&UDP_SEND_MESSAGES_SRC_ADDR_SELECTION_FAILURE,
                  (unsigned int)v86,
                  (_DWORD)SpinLock,
                  v42,
                  v44,
                  v40,
                  (__int64)v7,
                  v61);
                v13 = v61;
                v2 = v67;
              }
              goto LABEL_18;
            }
            v11 = v64;
            goto LABEL_17;
          }
LABEL_92:
          v62 = -1073741305;
          goto LABEL_114;
        }
      }
      if ( (v18 & 0x20) != 0 || *(_WORD *)(v19 + 24) != (_WORD)v17 )
        goto LABEL_92;
    }
    else if ( v20 != (_WORD)v17 || v20 == 23 && (_WORD)v17 == 23 && IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v7 + 4)) )
    {
      goto LABEL_33;
    }
    v5 = v19;
LABEL_33:
    if ( (_WORD)v17 == 23 )
      v21 = v7 + 4;
    else
      v21 = v7 + 2;
    goto LABEL_35;
  }
  if ( !*((_QWORD *)SpinLock + 30) )
  {
LABEL_98:
    _InterlockedDecrement(SpinLock + 2);
    KeLowerIrql(v6);
    return 3221225485LL;
  }
  v5 = *((_QWORD *)SpinLock + 33);
  if ( *(_DWORD *)(a2 + 56) )
  {
    v59 = InetInspectAncillaryData(*((_QWORD *)SpinLock + 8), *(unsigned __int16 *)(v5 + 24), *(_QWORD *)(a2 + 48));
    v15 = v59;
    if ( v59 < 0 )
    {
      _InterlockedDecrement(SpinLock + 2);
      KeLowerIrql(v6);
      return v15;
    }
    v2 = 0LL;
  }
  v72 = 1;
  if ( v5 != *((_QWORD *)SpinLock + 13) )
    CarAcquireCacheAwareReference(*(_QWORD *)(v5 + 16), 1);
  v8 = *(_QWORD *)(v5 + 40);
  v84 = (_DWORD *)*((_QWORD *)SpinLock + 30);
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v5 + 48) + 72LL))(v8, v83);
  v9 = (__int64)v84;
  if ( v84[7] == *((_DWORD *)SpinLock + 63) && v84[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v84 + 8LL) + 20LL) )
  {
    v10 = *((_QWORD *)SpinLock + 32);
    if ( v10 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v5 + 48) + 152LL))(*((_QWORD *)SpinLock + 32));
  }
  else
  {
    memset(v85, 0, sizeof(v85));
    _InterlockedDecrement(SpinLock + 2);
    RtlAcquireWriteLockAtDpcLevel((__int64)SpinLock, &v79);
    v38 = *((_QWORD *)SpinLock + 8);
    v85[13] = *((_QWORD *)SpinLock + 32);
    InetQueryPathInfoAf(v5, (_DWORD)v84, 0, v38, (__int64)v85, 0LL);
    v10 = v85[13];
    if ( v85[13] )
      *((_DWORD *)SpinLock + 63) = HIDWORD(v85[14]);
    *((_QWORD *)SpinLock + 32) = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v5 + 48) + 152LL))(v10);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
    RtlAcquireReadLockAtDpcLevel(SpinLock);
  }
  v11 = *((_WORD *)SpinLock + 116);
  v64 = v11;
  if ( *((_QWORD *)SpinLock + 4) == v5 )
  {
    v12 = *((_QWORD *)SpinLock + 23);
  }
  else if ( v5 == *((_QWORD *)SpinLock + 26) )
  {
    v12 = *((_QWORD *)SpinLock + 25);
  }
  else
  {
    v12 = 0LL;
  }
  v73 = v12;
  _InterlockedIncrement(SpinLock + 4);
  _InterlockedDecrement(SpinLock + 2);
  v13 = v59;
LABEL_17:
  if ( v13 != 259 )
  {
LABEL_18:
    v14 = v65;
LABEL_19:
    if ( *(_QWORD *)(a2 + 32) )
      v72 = 0;
    v15 = UdpSendMessagesOnPathCreation(
            v13,
            v72,
            (_DWORD)SpinLock,
            v5,
            v9,
            v2,
            v10,
            v64,
            *(_QWORD *)(a2 + 40),
            *(_QWORD *)a2,
            *(_QWORD *)(a2 + 8),
            v73,
            *(_QWORD *)(a2 + 48),
            *(_DWORD *)(a2 + 56),
            *(_QWORD *)(a2 + 24));
    KeLowerIrql(v58);
    if ( v14 )
      FsbFree(v14);
    return v15;
  }
  RtlAcquireWriteLockAtDpcLevel((__int64)SpinLock, &v76);
  v63 = *((_DWORD *)v65 + 4);
  if ( v63 != 259 )
  {
    v9 = *(_QWORD *)v65;
    v14 = v65;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
    v13 = v63;
    goto LABEL_19;
  }
  *((_BYTE *)v65 + 64) |= 1u;
  if ( *((_DWORD *)SpinLock + 76) == 1 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
    v14 = 0LL;
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v87[1] = 0LL;
      v87[0] = SpinLock;
      Template_pqbqbq(
        v45,
        (unsigned int)&UDP_SEND_MESSAGES_FULL_PENDING_JOIN_PATH_QUEUE,
        (unsigned int)v87,
        (_DWORD)SpinLock,
        0,
        0LL,
        0,
        0LL,
        0);
    }
    v13 = -1073741670;
    goto LABEL_19;
  }
  SendContext = InetCreateSendContext(a2);
  if ( !SendContext )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
    v13 = -1073741670;
    v14 = 0LL;
    goto LABEL_19;
  }
  *((_QWORD *)v65 + 5) = v5;
  *((_QWORD *)v65 + 7) = v2;
  *((_WORD *)v65 + 24) = v11;
  *(_QWORD *)(SendContext + 32) = v10;
  *((_QWORD *)v65 + 9) = SendContext;
  ++*((_DWORD *)SpinLock + 76);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  KeLowerIrql(v58);
  return 259LL;
}
