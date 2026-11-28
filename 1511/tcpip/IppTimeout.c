/*
 * XREFs of IppTimeout @ 0x1C002BFA0
 * Callers:
 *     <none>
 * Callees:
 *     IppPathSetTimeout @ 0x1C002C830 (IppPathSetTimeout.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C002C8C4 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C002C994 (IppEchoRequestSetTimeout.c)
 *     IppTimerReschedule @ 0x1C002CA70 (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C002CB64 (IppTimerEvaluateMode.c)
 *     TtFireTimerEx @ 0x1C002CC00 (TtFireTimerEx.c)
 *     IppMfeSetTimeOut @ 0x1C002CCC4 (IppMfeSetTimeOut.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C002CD90 (IppProtocolGetNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002D230 (RtlUpdateNextExpirationTick.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C008E254 (IppDeleteUnicastRoute.c)
 *     IppRefreshUnicastRoute @ 0x1C00A530C (IppRefreshUnicastRoute.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00AAB78 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AD2C8 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppReassemblyTimeout @ 0x1C00B3440 (IppReassemblyTimeout.c)
 *     Template_qqqqxxq @ 0x1C00BAD08 (Template_qqqqxxq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppIsInterfaceAoacDormant @ 0x1C014F800 (IppIsInterfaceAoacDormant.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0159C58 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 *     IppDereferenceMfe @ 0x1C0161F00 (IppDereferenceMfe.c)
 *     IppNotifyMfeChange @ 0x1C01627C8 (IppNotifyMfeChange.c)
 *     IppRemoveMfeUnderLock @ 0x1C0162AF8 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // r13d
  unsigned __int64 v5; // r12
  unsigned int v6; // eax
  unsigned int v7; // esi
  volatile signed __int32 **v8; // rbx
  volatile signed __int32 *v9; // r14
  char v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // esi
  volatile signed __int32 **v13; // rdi
  volatile signed __int32 *v14; // r14
  int v15; // ecx
  int *v16; // rdx
  int v17; // eax
  int *v18; // rcx
  char v19; // bl
  int v20; // ebx
  __int64 v21; // rdx
  volatile signed __int32 *v22; // r15
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  int v26; // edx
  _DWORD *v27; // rcx
  __int64 v28; // rbx
  __int64 ***i; // r12
  __int64 *v30; // rax
  KSPIN_LOCK *v31; // r13
  int v32; // ecx
  __int64 v33; // r13
  int v34; // r12d
  int v35; // ebx
  volatile signed __int32 *v36; // rcx
  char v37; // bl
  volatile signed __int32 *v38; // r15
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // eax
  KSPIN_LOCK *v42; // r13
  int v43; // ecx
  int v44; // ecx
  char v45; // di
  unsigned int NextExpirationTick; // eax
  unsigned int v47; // eax
  __int64 v48; // rax
  volatile signed __int32 **v49; // r8
  volatile signed __int32 *v50; // rbx
  int v51; // r12d
  __int64 v52; // rdi
  __int64 v53; // rcx
  volatile signed __int32 **v54; // r8
  volatile signed __int32 *v55; // rdi
  __int64 ***v56; // rax
  __int64 *v57; // rcx
  __int64 *v58; // rbx
  __int64 v59; // rax
  volatile signed __int32 *v60; // r13
  volatile signed __int32 **v61; // rax
  __int64 *v62; // rcx
  __int64 *v63; // rax
  int v64; // ecx
  __int64 v65; // rax
  int v66; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v67; // [rsp+50h] [rbp-B0h]
  int v68; // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v69; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v70; // [rsp+68h] [rbp-98h]
  __int64 *v71; // [rsp+70h] [rbp-90h] BYREF
  __int64 **v72; // [rsp+78h] [rbp-88h]
  _QWORD v73[2]; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v74[2]; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v75; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v77; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+108h] [rbp+8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+120h] [rbp+20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+138h] [rbp+38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+150h] [rbp+50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+168h] [rbp+68h] BYREF
  _BYTE v84[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v85[32]; // [rsp+1A0h] [rbp+A0h] BYREF

  v4 = 0;
  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  v67 = v5;
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
    Template_qqqqxxq(
      MEMORY[0xFFFFF78000000008],
      (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      (_DWORD)SystemArgument1,
      0,
      0,
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  if ( (_BYTE)Ipv4Global )
  {
    _InterlockedIncrement(dword_1C01B0608);
    if ( !KeTestSpinLock(&qword_1C01B0600) )
    {
      _InterlockedDecrement(dword_1C01B0608);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &v83);
      _InterlockedIncrement(dword_1C01B0608);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
    }
    v6 = dword_1C01B05F4;
    v7 = 0;
    if ( !dword_1C01B05F4 )
      goto LABEL_10;
    while ( 1 )
    {
      v8 = (volatile signed __int32 **)(qword_1C01B05F8 + 16LL * v7);
      v9 = *v8;
      if ( *v8 == (volatile signed __int32 *)v8 )
        goto LABEL_9;
      do
      {
        v38 = v9 - 6;
        _InterlockedIncrement(v9 - 2);
        _InterlockedDecrement(dword_1C01B0608);
        IppPathSetTimeout(v9 - 6, v9 + 186, (unsigned int)v5);
        IppPathSetTimeout(v9 - 6, v9 + 298, (unsigned int)v5);
        v41 = *((_DWORD *)v9 + 21);
        if ( v41 && v41 - (int)v5 > 0 )
        {
          LOBYTE(v39) = 0;
        }
        else
        {
          LOBYTE(v39) = 1;
          *((_DWORD *)v38 + 27) = v5 + 21600;
          if ( (_DWORD)v5 == -21600 )
            *((_DWORD *)v38 + 27) = 1;
          ++*(_DWORD *)(*((_QWORD *)v38 + 15) + 20844LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v40) = _InterlockedExchange(v38 + 28, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01AC150[0])(
          v38 + 32,
          (unsigned int)v5,
          v39,
          v40);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v38 + 65)) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v38 + 48, &v82);
          v51 = TtFireTimerEx(*((_QWORD *)v38 + 65), (unsigned int)v5, v73);
          while ( 1 )
          {
            v52 = v73[0];
            if ( (_QWORD *)v73[0] == v73 )
              break;
            v53 = *(_QWORD *)v73[0];
            if ( *(_QWORD **)(v73[0] + 8LL) != v73 || *(_QWORD *)(v53 + 8) != v73[0] )
              __fastfail(3u);
            v73[0] = *(_QWORD *)v73[0];
            *(_QWORD *)(v53 + 8) = v73;
            *(_QWORD *)v52 = 0LL;
            *(_QWORD *)(v52 + 8) = 0LL;
            *(_QWORD *)(v52 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v52, 0LL, 0LL);
            if ( *(_DWORD *)(v52 - 32) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(*(_QWORD *)(v52 - 24)) )
            {
              *(_BYTE *)(*(_QWORD *)(v52 - 24) + 396LL) |= 0x10u;
              *(_DWORD *)(v52 + 28) += 7200;
              *(_DWORD *)(v52 + 32) = 7200;
              IppRefreshUnicastRoute(v9 - 6, v52 - 72);
            }
            else
            {
              IppDeleteUnicastRoute(v9 - 6, v52 - 72);
              _InterlockedIncrement(v38 + 1);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
          if ( v51 )
          {
            *(_DWORD *)(*((_QWORD *)v38 + 15) + 20888LL) += v51;
            IppTimerProtocolTimersProcessed += v51;
          }
          LODWORD(v5) = v67;
        }
        v42 = (KSPIN_LOCK *)(v38 + 160);
        v43 = *((_DWORD *)v38 + 168);
        if ( v43 && (int)v5 - v43 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v38 + 80);
          *((_DWORD *)v38 + 168) = 0;
          v54 = (volatile signed __int32 **)*((_QWORD *)v38 + 81);
          if ( v54 != (volatile signed __int32 **)(v38 + 162) )
          {
            do
            {
              v55 = *v54;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v67, v42, v54, 0xFFFFFFFFLL);
              v54 = (volatile signed __int32 **)v55;
            }
            while ( v55 != v38 + 162 );
            v38 = v9 - 6;
          }
          KeReleaseSpinLockFromDpcLevel(v42);
          LODWORD(v5) = v67;
        }
        IppMfeSetTimeOut(v38, (unsigned int)v5);
        if ( *((int **)v38 + 15) != &Ipv4Global )
          goto LABEL_89;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v38 + 208, &v76);
        while ( *((_DWORD *)v38 + 418) )
          ;
        v44 = *((_DWORD *)v38 + 426);
        if ( (!v44 || (int)v5 - v44 < 0) && (v38[429] & 1) == 0 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
LABEL_89:
          v4 = 0;
          goto LABEL_90;
        }
        memset(v84, 0, sizeof(v84));
        while ( 1 )
        {
          v48 = IppEnumerateAdaptiveTableEntry(v38 + 420, v84);
          if ( !v48 )
            break;
          if ( *(_QWORD *)(*(_QWORD *)(v48 - 40) + 24LL) / 2LL == 1 )
            IppRemoveLocalEphemeralAddressUnderLock(v48 - 72);
        }
        LODWORD(v5) = v67;
        v4 = 0;
        *((_DWORD *)v38 + 429) &= ~1u;
        *((_DWORD *)v38 + 426) = 0;
        IppEphemeralLoopbackAddressSetStartOrContinueTimer(v38 + 416, (unsigned int)v67, 0LL);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
        ++*(_DWORD *)(*((_QWORD *)v38 + 15) + 20896LL);
        ++IppTimerProtocolTimersProcessed;
LABEL_90:
        _InterlockedIncrement(dword_1C01B0608);
        if ( !KeTestSpinLock(&qword_1C01B0600) )
        {
          _InterlockedDecrement(dword_1C01B0608);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B0600, &v80);
          _InterlockedIncrement(dword_1C01B0608);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
        }
        v45 = v38[10] & 1;
        if ( _InterlockedExchangeAdd(v38 + 4, 0xFFFFFFFF) == 1 )
          IppCleanupCompartment(v38);
        if ( v45 )
          break;
        v9 = *(volatile signed __int32 **)v9;
      }
      while ( v9 != (volatile signed __int32 *)v8 );
      v6 = dword_1C01B05F4;
LABEL_9:
      if ( ++v7 >= v6 )
      {
LABEL_10:
        _InterlockedDecrement(dword_1C01B0608);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01B0FF0) )
          IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
        IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
        IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
        break;
      }
    }
  }
  v10 = Ipv6Global;
  if ( !(_BYTE)Ipv6Global )
    goto LABEL_22;
  _InterlockedIncrement(dword_1C01B5808);
  if ( !KeTestSpinLock(&qword_1C01B5800) )
  {
    _InterlockedDecrement(dword_1C01B5808);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v77);
    _InterlockedIncrement(dword_1C01B5808);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v77);
  }
  v11 = dword_1C01B57F4;
  v12 = 0;
  if ( !dword_1C01B57F4 )
    goto LABEL_19;
  do
  {
    v13 = (volatile signed __int32 **)(qword_1C01B57F8 + 16LL * v12);
    v14 = *v13;
    if ( *v13 == (volatile signed __int32 *)v13 )
      goto LABEL_18;
    do
    {
      v22 = v14 - 6;
      _InterlockedIncrement(v14 - 2);
      _InterlockedDecrement(dword_1C01B5808);
      IppPathSetTimeout(v14 - 6, v14 + 186, (unsigned int)v5);
      IppPathSetTimeout(v14 - 6, v14 + 298, (unsigned int)v5);
      v25 = *((_DWORD *)v14 + 21);
      if ( v25 && v25 - (int)v5 > 0 )
      {
        LOBYTE(v23) = 0;
      }
      else
      {
        LOBYTE(v23) = 1;
        *((_DWORD *)v22 + 27) = v5 + 21600;
        if ( (_DWORD)v5 == -21600 )
          *((_DWORD *)v22 + 27) = 1;
        ++*(_DWORD *)(*((_QWORD *)v22 + 15) + 20844LL);
        ++IppTimerProtocolTimersProcessed;
      }
      LOBYTE(v24) = _InterlockedExchange(v22 + 28, 0) == 1;
      ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01B1350[0])(
        v22 + 32,
        (unsigned int)v5,
        v23,
        v24);
      if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v22 + 65)) )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22 + 24, &LockHandle);
        v26 = 0;
        if ( *((int *)v22 + 50) >= 0 )
        {
          v27 = v22 + 64;
          do
          {
            while ( *v27 )
              ;
            ++v26;
            v27 += 16;
          }
          while ( v26 <= *((_DWORD *)v22 + 50) );
        }
        v28 = *((_QWORD *)v22 + 65);
        v72 = &v71;
        v71 = (__int64 *)&v71;
        if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v28)
          && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v28, (unsigned int)v5) )
        {
          for ( i = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v28);
                i;
                i = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v28) )
          {
            TtStopTimer(v28);
            v56 = (__int64 ***)v72;
            *i = &v71;
            i[1] = (__int64 **)v56;
            if ( *v56 != &v71 )
              __fastfail(3u);
            *v56 = (__int64 **)i;
            v72 = (__int64 **)i;
            ++v4;
          }
          LODWORD(v5) = v67;
        }
        while ( 1 )
        {
          v30 = v71;
          if ( v71 == (__int64 *)&v71 )
            break;
          v57 = (__int64 *)*v71;
          if ( (__int64 **)v71[1] != &v71 || (__int64 *)v57[1] != v71 )
            __fastfail(3u);
          v71 = (__int64 *)*v71;
          v58 = v30 - 9;
          v57[1] = (__int64)&v71;
          *v30 = 0LL;
          v30[1] = 0LL;
          v30[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v30, 0LL, 0LL);
          if ( *((_DWORD *)v58 + 10) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(v58[6]) )
          {
            *(_BYTE *)(v58[6] + 396) |= 0x10u;
            *((_DWORD *)v58 + 25) += 7200;
            *((_DWORD *)v58 + 26) = 7200;
            IppRefreshUnicastRoute(v14 - 6, v58);
          }
          else
          {
            IppDeleteUnicastRoute(v14 - 6, v58);
            _InterlockedIncrement(v22 + 1);
          }
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        if ( v4 )
        {
          *(_DWORD *)(*((_QWORD *)v22 + 15) + 20888LL) += v4;
          IppTimerProtocolTimersProcessed += v4;
        }
      }
      v31 = (KSPIN_LOCK *)(v22 + 160);
      v32 = *((_DWORD *)v22 + 168);
      if ( v32 && (int)v5 - v32 >= 0 )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22 + 80);
        *((_DWORD *)v22 + 168) = 0;
        v49 = (volatile signed __int32 **)*((_QWORD *)v22 + 81);
        if ( v49 != (volatile signed __int32 **)(v22 + 162) )
        {
          do
          {
            v50 = *v49;
            IppRefreshSitePrefixLifetimeHelper((unsigned int)v67, v31, v49, 0xFFFFFFFFLL);
            v49 = (volatile signed __int32 **)v50;
          }
          while ( v50 != v22 + 162 );
          v22 = v14 - 6;
        }
        KeReleaseSpinLockFromDpcLevel(v31);
      }
      v33 = *((_QWORD *)v22 + 89);
      v70 = (volatile signed __int32 *)&v69;
      v34 = 0;
      v69 = (__int64 *)&v69;
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 16), &v79);
      while ( *(_DWORD *)(v33 + 24) )
        ;
      v35 = TtFireTimerEx(*(_QWORD *)(v33 + 32), (unsigned int)v67, v74);
      while ( 1 )
      {
        v36 = (volatile signed __int32 *)v74[0];
        if ( (_QWORD *)v74[0] == v74 )
          break;
        v59 = *(_QWORD *)v74[0];
        if ( *(_QWORD **)(v74[0] + 8LL) != v74 || *(_QWORD *)(v59 + 8) != v74[0] )
          __fastfail(3u);
        v74[0] = *(_QWORD *)v74[0];
        *(_QWORD *)(v59 + 8) = v74;
        v60 = v36 - 16;
        _InterlockedIncrement(v36 - 12);
        *(_QWORD *)v36 = 0LL;
        *((_QWORD *)v36 + 1) = 0LL;
        *((_QWORD *)v36 + 2) = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v36, 0LL, 0LL);
        IppRemoveMfeUnderLock(v60);
        v61 = (volatile signed __int32 **)v70;
        *(_QWORD *)v60 = &v69;
        *((_QWORD *)v60 + 1) = v61;
        if ( *v61 != (volatile signed __int32 *)&v69 )
          __fastfail(3u);
        *v61 = v60;
        ++v34;
        v70 = v60;
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
      if ( v34 )
      {
        IppNotifyMfeChange((_DWORD)v22, 1, 0, 0, v66, v34, (__int64)&v69);
        while ( 1 )
        {
          v62 = v69;
          if ( v69 == (__int64 *)&v69 )
            break;
          v63 = (__int64 *)*v69;
          if ( (__int64 **)v69[1] != &v69 || (__int64 *)v63[1] != v69 )
            __fastfail(3u);
          v69 = (__int64 *)*v69;
          v63[1] = (__int64)&v69;
          v62[1] = (__int64)v62;
          *v62 = (__int64)v62;
          IppDereferenceMfe();
        }
      }
      if ( v35 )
      {
        *(_DWORD *)(*((_QWORD *)v22 + 15) + 20892LL) += v35;
        IppTimerProtocolTimersProcessed += v35;
      }
      if ( *((int **)v22 + 15) != &Ipv4Global )
      {
        LODWORD(v5) = v67;
LABEL_70:
        v4 = 0;
        goto LABEL_71;
      }
      RtlAcquireWriteLockAtDpcLevel(v22 + 416, &v75);
      v64 = *((_DWORD *)v22 + 426);
      LODWORD(v5) = v67;
      if ( (!v64 || (int)v67 - v64 < 0) && (v22[429] & 1) == 0 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
        goto LABEL_70;
      }
      memset(v85, 0, sizeof(v85));
      while ( 1 )
      {
        v65 = IppEnumerateAdaptiveTableEntry(v22 + 420, v85);
        if ( !v65 )
          break;
        if ( *(_QWORD *)(*(_QWORD *)(v65 - 40) + 24LL) / 2LL == 1 )
          IppRemoveLocalEphemeralAddressUnderLock(v65 - 72);
      }
      LODWORD(v5) = v67;
      v4 = 0;
      *((_DWORD *)v22 + 429) &= ~1u;
      *((_DWORD *)v22 + 426) = 0;
      IppEphemeralLoopbackAddressSetStartOrContinueTimer(v22 + 416, (unsigned int)v67, 0LL);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v75);
      ++*(_DWORD *)(*((_QWORD *)v22 + 15) + 20896LL);
      ++IppTimerProtocolTimersProcessed;
LABEL_71:
      _InterlockedIncrement(dword_1C01B5808);
      if ( !KeTestSpinLock(&qword_1C01B5800) )
      {
        _InterlockedDecrement(dword_1C01B5808);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01B5800, &v81);
        _InterlockedIncrement(dword_1C01B5808);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
      }
      v37 = v22[10] & 1;
      if ( _InterlockedExchangeAdd(v22 + 4, 0xFFFFFFFF) == 1 )
        IppCleanupCompartment(v22);
      if ( v37 )
        break;
      v14 = *(volatile signed __int32 **)v14;
    }
    while ( v14 != (volatile signed __int32 *)v13 );
    v11 = dword_1C01B57F4;
LABEL_18:
    ++v12;
  }
  while ( v12 < v11 );
LABEL_19:
  _InterlockedDecrement(dword_1C01B5808);
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01B61F0) )
    IppReassemblyTimeout(&Ipv6Global, (unsigned int)v5);
  IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  v10 = Ipv6Global;
LABEL_22:
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
    {
      v15 = 1;
      v16 = (int *)&unk_1C01B11B0;
      do
      {
        if ( (v15 & dword_1C01B11F8) != 0 )
          ++*v16;
        v15 *= 2;
        ++v16;
      }
      while ( (__int64)v16 < (__int64)&dword_1C01B11F8 );
      dword_1C01B11F8 = 0;
    }
    if ( v10 )
    {
      v17 = 1;
      v18 = (int *)&unk_1C01B63B0;
      do
      {
        if ( (v17 & dword_1C01B63F8) != 0 )
          ++*v18;
        v17 *= 2;
        ++v18;
      }
      while ( (__int64)v18 < (__int64)&dword_1C01B63F8 );
      dword_1C01B63F8 = 0;
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  v19 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v19 )
  {
    v68 = 0;
    NextExpirationTick = IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v5);
    RtlUpdateNextExpirationTick(&v68, NextExpirationTick);
    v47 = IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v5);
    RtlUpdateNextExpirationTick(&v68, v47);
    v20 = v68;
  }
  else
  {
    v20 = v5 + 1;
    if ( (_DWORD)v5 == -1 )
      v20 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  v21 = (unsigned int)IppTimerNextExpirationTick;
  IppTimerRescheduleInProgress = 0;
  if ( v20 && (!IppTimerNextExpirationTick || v20 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v20;
  IppTimerReschedule((unsigned int)v5, v21);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
