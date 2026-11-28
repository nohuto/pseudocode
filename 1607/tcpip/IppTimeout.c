/*
 * XREFs of IppTimeout @ 0x1C00236F0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     TtFireTimerEx @ 0x1C0022368 (TtFireTimerEx.c)
 *     IppPathSetTimeout @ 0x1C0023F08 (IppPathSetTimeout.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0023F98 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C0024068 (IppEchoRequestSetTimeout.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1C00240F0 (IppProtocolMarkScheduledTimersSpurious.c)
 *     IppMfeSetTimeOut @ 0x1C0024A18 (IppMfeSetTimeOut.c)
 *     IppTimerReschedule @ 0x1C0024AE4 (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C0024BC8 (IppTimerEvaluateMode.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0024C88 (IppProtocolGetNextExpirationTick.c)
 *     RtlUpdateNextExpirationTick @ 0x1C002509C (RtlUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C0097C34 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00AED38 (IppRefreshSitePrefixLifetimeHelper.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     IppRefreshUnicastRoute @ 0x1C00B07F8 (IppRefreshUnicastRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C00B1350 (IppDeleteUnicastRoute.c)
 *     IppReassemblyTimeout @ 0x1C00BA4F4 (IppReassemblyTimeout.c)
 *     Template_qqqqxxq @ 0x1C00C3478 (Template_qqqqxxq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppIsInterfaceAoacDormant @ 0x1C01596B0 (IppIsInterfaceAoacDormant.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0165098 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppDereferenceMfe @ 0x1C016E6D8 (IppDereferenceMfe.c)
 *     IppNotifyMfeChange @ 0x1C016EFD0 (IppNotifyMfeChange.c)
 *     IppRemoveMfeUnderLock @ 0x1C016F2F4 (IppRemoveMfeUnderLock.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // r15d
  __int64 v5; // rdx
  unsigned __int64 v6; // rdi
  unsigned int v7; // eax
  unsigned int v8; // ecx
  volatile signed __int32 **v9; // r12
  volatile signed __int32 *v10; // r13
  char v11; // al
  unsigned int v12; // eax
  unsigned int v13; // ecx
  _QWORD *v14; // r13
  _QWORD *v15; // rcx
  char v16; // si
  int v17; // ebx
  _QWORD *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // edx
  _DWORD *v23; // rcx
  __int64 v24; // r14
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 **v26; // rbx
  __int64 *v27; // rbx
  int v28; // ecx
  __int64 v29; // r14
  int v30; // r12d
  __int64 v31; // r14
  volatile signed __int32 *v32; // rax
  char v33; // bl
  volatile signed __int32 *v34; // rsi
  __int64 v35; // r8
  __int64 v36; // r9
  int v37; // eax
  int v38; // ecx
  int v39; // ecx
  char v40; // bl
  unsigned int NextExpirationTick; // eax
  unsigned int v42; // eax
  char *v43; // rax
  int v44; // eax
  int v45; // eax
  _QWORD *v46; // r8
  _QWORD *v47; // rbx
  int LockArray_high; // ecx
  int v49; // r14d
  __int64 v50; // rbx
  __int64 v51; // rcx
  volatile signed __int32 **v52; // r8
  volatile signed __int32 *v53; // rbx
  __int64 **v54; // rax
  __int64 *v55; // rax
  volatile signed __int32 ***v56; // rax
  __int64 v57; // rax
  volatile signed __int32 ***v58; // rbx
  volatile signed __int32 *v59; // rcx
  volatile signed __int32 *v60; // rbx
  volatile signed __int32 **v61; // rax
  __int64 *v62; // rcx
  __int64 *v63; // rax
  int v64; // ecx
  char *v65; // rax
  int v66; // [rsp+28h] [rbp-E0h]
  unsigned int i; // [rsp+58h] [rbp-B0h]
  int v68; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 *v69; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v70; // [rsp+68h] [rbp-A0h]
  __int64 *v71; // [rsp+70h] [rbp-98h] BYREF
  __int64 **v72; // [rsp+78h] [rbp-90h]
  volatile signed __int32 *v73; // [rsp+80h] [rbp-88h] BYREF
  volatile signed __int32 ***v74; // [rsp+88h] [rbp-80h]
  _QWORD *v75; // [rsp+98h] [rbp-70h]
  _QWORD v76[2]; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v77; // [rsp+B0h] [rbp-58h]
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v79; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v80; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v81; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v83; // [rsp+130h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+148h] [rbp+40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v85; // [rsp+160h] [rbp+58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v87[32]; // [rsp+190h] [rbp+88h] BYREF
  _BYTE v88[32]; // [rsp+1B0h] [rbp+A8h] BYREF

  v4 = 0;
  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  v77 = v6;
  if ( (dword_1C01CFF34 & 0x40000) != 0 && dword_1C01C9064 == 1 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    Template_qqqqxxq(
      LockArray_high,
      v5,
      (_DWORD)SystemArgument1,
      0,
      LockArray_high,
      (unsigned __int16)(v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  }
  if ( (_BYTE)Ipv4Global )
  {
    _InterlockedAdd(&dword_1C01C1540, 1u);
    if ( !KeTestSpinLock(&qword_1C01C1538) )
    {
      _InterlockedDecrement(&dword_1C01C1540);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v80);
      _InterlockedAdd(&dword_1C01C1540, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v80);
    }
    v7 = dword_1C01C152C;
    v8 = 0;
    for ( i = 0; v8 < v7; i = v8 )
    {
      v9 = (volatile signed __int32 **)(qword_1C01C1530 + 16LL * v8);
      v10 = *v9;
      if ( *v9 != (volatile signed __int32 *)v9 )
      {
        do
        {
          v34 = v10 - 12;
          _InterlockedAdd(v10 - 4, 1u);
          _InterlockedDecrement(&dword_1C01C1540);
          IppPathSetTimeout(v10 - 12, v10 + 180, (unsigned int)v6);
          IppPathSetTimeout(v10 - 12, v10 + 292, (unsigned int)v6);
          v37 = *((_DWORD *)v10 + 22);
          if ( v37 && v37 - (int)v6 > 0 )
          {
            LOBYTE(v35) = 0;
          }
          else
          {
            v44 = v6 + 21600;
            LOBYTE(v35) = 1;
            if ( (_DWORD)v6 == -21600 )
              v44 = 1;
            *((_DWORD *)v34 + 34) = v44;
            ++*(_DWORD *)(*((_QWORD *)v34 + 5) + 20876LL);
            ++IppTimerProtocolTimersProcessed;
          }
          LOBYTE(v36) = _InterlockedExchange(v34 + 35, 0) == 1;
          ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01BD150[0])(
            v34 + 36,
            (unsigned int)v6,
            v35,
            v36);
          if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v34 + 65)) )
          {
            RtlAcquireScalableWriteLockAtDpcLevel(v34 + 48, &v81);
            v49 = TtFireTimerEx(*((_QWORD *)v34 + 65), v6, v76);
            while ( 1 )
            {
              v50 = v76[0];
              if ( (_QWORD *)v76[0] == v76 )
                break;
              v51 = *(_QWORD *)v76[0];
              if ( *(_QWORD **)(v76[0] + 8LL) != v76 || *(_QWORD *)(v51 + 8) != v76[0] )
                __fastfail(3u);
              v76[0] = *(_QWORD *)v76[0];
              *(_QWORD *)(v51 + 8) = v76;
              *(_QWORD *)v50 = 0LL;
              *(_QWORD *)(v50 + 8) = 0LL;
              *(_QWORD *)(v50 + 16) = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v50, 0LL, 0LL);
              if ( *(_DWORD *)(v50 - 32) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(*(_QWORD *)(v50 - 24)) )
              {
                *(_BYTE *)(*(_QWORD *)(v50 - 24) + 404LL) |= 0x10u;
                *(_DWORD *)(v50 + 28) += 7200;
                *(_DWORD *)(v50 + 32) = 7200;
                IppRefreshUnicastRoute(v10 - 12, v50 - 72);
              }
              else
              {
                IppDeleteUnicastRoute(v10 - 12, v50 - 72);
                _InterlockedAdd(v34 + 5, 1u);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v81);
            if ( v49 )
            {
              *(_DWORD *)(*((_QWORD *)v34 + 5) + 20920LL) += v49;
              IppTimerProtocolTimersProcessed += v49;
            }
          }
          v38 = *((_DWORD *)v34 + 168);
          if ( v38 && (int)v6 - v38 >= 0 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v34 + 80);
            *((_DWORD *)v34 + 168) = 0;
            v52 = (volatile signed __int32 **)*((_QWORD *)v34 + 81);
            if ( v52 != (volatile signed __int32 **)(v34 + 162) )
            {
              do
              {
                v53 = *v52;
                IppRefreshSitePrefixLifetimeHelper((unsigned int)v6, v34 + 160, v52, 0xFFFFFFFFLL);
                v52 = (volatile signed __int32 **)v53;
              }
              while ( v53 != v34 + 162 );
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v34 + 80);
            v4 = 0;
          }
          IppMfeSetTimeOut(v10 - 12, (unsigned int)v6);
          if ( *((int **)v34 + 5) == &Ipv4Global )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v34 + 208, &v78);
            while ( *((_DWORD *)v34 + 418) )
              ;
            v39 = *((_DWORD *)v34 + 426);
            if ( v39 && (int)v6 - v39 >= 0 || (v34[429] & 1) != 0 )
            {
              memset(v87, 0, sizeof(v87));
              while ( 1 )
              {
                v43 = IppEnumerateAdaptiveTableEntry((_QWORD *)v34 + 210, (__int64)v87);
                if ( !v43 )
                  break;
                if ( *(_QWORD *)(*((_QWORD *)v43 - 5) + 24LL) / 2LL == 1 )
                  IppRemoveLocalEphemeralAddressUnderLock(v43 - 72, *(_QWORD *)(*((_QWORD *)v43 - 5) + 24LL) % 2LL);
              }
              *((_DWORD *)v34 + 429) &= ~1u;
              *((_DWORD *)v34 + 426) = 0;
              IppEphemeralLoopbackAddressSetStartOrContinueTimer(v34 + 416, (unsigned int)v6, 0LL);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
              v34 = v10 - 12;
              ++*(_DWORD *)(*((_QWORD *)v10 - 1) + 20928LL);
              ++IppTimerProtocolTimersProcessed;
            }
            else
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v78);
            }
          }
          _InterlockedAdd(&dword_1C01C1540, 1u);
          if ( !KeTestSpinLock(&qword_1C01C1538) )
          {
            _InterlockedDecrement(&dword_1C01C1540);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C1538, &v82);
            _InterlockedAdd(&dword_1C01C1540, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
          }
          v40 = v34[16] & 1;
          if ( *((int *)v34 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v34 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v34 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v34);
          if ( v40 )
            break;
          v10 = *(volatile signed __int32 **)v10;
        }
        while ( v10 != (volatile signed __int32 *)v9 );
        v7 = dword_1C01C152C;
        v8 = i;
      }
      ++v8;
    }
    _InterlockedDecrement(&dword_1C01C1540);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01C2000) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v6);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v6);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v6);
  }
  v11 = Ipv6Global;
  if ( (_BYTE)Ipv6Global )
  {
    _InterlockedAdd(dword_1C01C6780, 1u);
    if ( !KeTestSpinLock(&qword_1C01C6778) )
    {
      _InterlockedDecrement(dword_1C01C6780);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v83);
      _InterlockedAdd(dword_1C01C6780, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v83);
    }
    v12 = dword_1C01C676C;
    v13 = 0;
    for ( i = 0; v13 < v12; i = v13 )
    {
      v14 = (_QWORD *)(qword_1C01C6770 + 16LL * v13);
      v15 = (_QWORD *)*v14;
      v75 = v15;
      if ( v15 != v14 )
      {
        do
        {
          v18 = v15 - 6;
          _InterlockedAdd((volatile signed __int32 *)v15 - 4, 1u);
          _InterlockedDecrement(dword_1C01C6780);
          IppPathSetTimeout(v15 - 6, v15 + 90, (unsigned int)v6);
          IppPathSetTimeout(v18, v18 + 152, (unsigned int)v6);
          v21 = *((_DWORD *)v18 + 34);
          if ( v21 && v21 - (int)v6 > 0 )
          {
            LOBYTE(v19) = 0;
          }
          else
          {
            v45 = v6 + 21600;
            LOBYTE(v19) = 1;
            if ( (_DWORD)v6 == -21600 )
              v45 = 1;
            *((_DWORD *)v18 + 34) = v45;
            ++*(_DWORD *)(v18[5] + 20876LL);
            ++IppTimerProtocolTimersProcessed;
          }
          LOBYTE(v20) = _InterlockedExchange((volatile __int32 *)v18 + 35, 0) == 1;
          ((void (__fastcall *)(_QWORD *, _QWORD, __int64, __int64))off_1C01C2390[0])(
            v18 + 18,
            (unsigned int)v6,
            v19,
            v20);
          if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v18[65]) )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel(v18 + 24, &LockHandle);
            v22 = 0;
            if ( *((int *)v18 + 50) >= 0 )
            {
              v23 = v18 + 32;
              do
              {
                while ( *v23 )
                  ;
                ++v22;
                v23 += 16;
              }
              while ( v22 <= *((_DWORD *)v18 + 50) );
            }
            v24 = v18[65];
            v72 = &v71;
            v71 = (__int64 *)&v71;
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v24)
              && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v24, (unsigned int)v6) )
            {
              while ( 1 )
              {
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v24);
                v26 = (__int64 **)NextExpiredTimerWheelEntry;
                if ( !NextExpiredTimerWheelEntry )
                  break;
                TtStopTimer(v24, NextExpiredTimerWheelEntry);
                v54 = v72;
                if ( *v72 != (__int64 *)&v71 )
                  __fastfail(3u);
                v26[1] = (__int64 *)v72;
                *v26 = (__int64 *)&v71;
                ++v4;
                *v54 = (__int64 *)v26;
                v72 = v26;
              }
            }
            while ( 1 )
            {
              v27 = v71;
              if ( v71 == (__int64 *)&v71 )
                break;
              v55 = (__int64 *)*v71;
              if ( (__int64 **)v71[1] != &v71 || (__int64 *)v55[1] != v71 )
                __fastfail(3u);
              v71 = (__int64 *)*v71;
              v55[1] = (__int64)&v71;
              *v27 = 0LL;
              v27[1] = 0LL;
              v27[2] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v27, 0LL, 0LL);
              if ( *((_DWORD *)v27 - 8) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(*(v27 - 3)) )
              {
                *(_BYTE *)(*(v27 - 3) + 404) |= 0x10u;
                *((_DWORD *)v27 + 7) += 7200;
                *((_DWORD *)v27 + 8) = 7200;
                IppRefreshUnicastRoute(v18, v27 - 9);
              }
              else
              {
                IppDeleteUnicastRoute(v18, v27 - 9);
                _InterlockedAdd((volatile signed __int32 *)v18 + 5, 1u);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( v4 )
            {
              *(_DWORD *)(v18[5] + 20920LL) += v4;
              IppTimerProtocolTimersProcessed += v4;
            }
            v4 = 0;
          }
          v28 = *((_DWORD *)v18 + 168);
          if ( v28 && (int)v6 - v28 >= 0 )
          {
            KeAcquireSpinLockAtDpcLevel(v18 + 80);
            *((_DWORD *)v18 + 168) = 0;
            v46 = (_QWORD *)v18[81];
            if ( v46 != v18 + 81 )
            {
              do
              {
                v47 = (_QWORD *)*v46;
                IppRefreshSitePrefixLifetimeHelper((unsigned int)v6, v18 + 80, v46, 0xFFFFFFFFLL);
                v46 = v47;
              }
              while ( v47 != v18 + 81 );
            }
            KeReleaseSpinLockFromDpcLevel(v18 + 80);
            v4 = 0;
          }
          v29 = v18[89];
          v70 = (volatile signed __int32 *)&v69;
          v30 = 0;
          v69 = (__int64 *)&v69;
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v29 + 16), &v85);
          while ( *(_DWORD *)(v29 + 24) )
            ;
          v31 = *(_QWORD *)(v29 + 32);
          v74 = (volatile signed __int32 ***)&v73;
          v73 = (volatile signed __int32 *)&v73;
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v31)
            && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v31, (unsigned int)v6) )
          {
            while ( 1 )
            {
              v57 = RtlGetNextExpiredTimerWheelEntry(v31);
              v58 = (volatile signed __int32 ***)v57;
              if ( !v57 )
                break;
              TtStopTimer(v31, v57);
              v56 = v74;
              if ( *v74 != &v73 )
                __fastfail(3u);
              v58[1] = (volatile signed __int32 **)v74;
              *v58 = &v73;
              ++v4;
              *v56 = (volatile signed __int32 **)v58;
              v74 = v58;
            }
          }
          while ( 1 )
          {
            v32 = v73;
            if ( v73 == (volatile signed __int32 *)&v73 )
              break;
            v59 = *(volatile signed __int32 **)v73;
            if ( *((volatile signed __int32 ***)v73 + 1) != &v73 || *((volatile signed __int32 **)v59 + 1) != v73 )
              __fastfail(3u);
            v73 = *(volatile signed __int32 **)v73;
            *((_QWORD *)v59 + 1) = &v73;
            v60 = v32 - 16;
            _InterlockedAdd(v32 - 12, 1u);
            *(_QWORD *)v32 = 0LL;
            *((_QWORD *)v32 + 1) = 0LL;
            *((_QWORD *)v32 + 2) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v32, 0LL, 0LL);
            IppRemoveMfeUnderLock(v60);
            v61 = (volatile signed __int32 **)v70;
            if ( *(__int64 ***)v70 != &v69 )
              __fastfail(3u);
            *((_QWORD *)v60 + 1) = v70;
            *(_QWORD *)v60 = &v69;
            ++v30;
            *v61 = v60;
            v70 = v60;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v85);
          if ( v30 )
          {
            IppNotifyMfeChange((_DWORD)v18, 1, 0, 0, v66, v30, (__int64)&v69);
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
          if ( v4 )
          {
            *(_DWORD *)(v18[5] + 20924LL) += v4;
            IppTimerProtocolTimersProcessed += v4;
          }
          if ( (int *)v18[5] == &Ipv4Global )
          {
            RtlAcquireWriteLockAtDpcLevel((__int64)(v18 + 208), &v79);
            v64 = *((_DWORD *)v18 + 426);
            v4 = 0;
            if ( v64 && (int)v6 - v64 >= 0 || (*((_DWORD *)v18 + 429) & 1) != 0 )
            {
              memset(v88, 0, sizeof(v88));
              while ( 1 )
              {
                v65 = IppEnumerateAdaptiveTableEntry(v18 + 210, (__int64)v88);
                if ( !v65 )
                  break;
                if ( *(_QWORD *)(*((_QWORD *)v65 - 5) + 24LL) / 2LL == 1 )
                  IppRemoveLocalEphemeralAddressUnderLock(v65 - 72, *(_QWORD *)(*((_QWORD *)v65 - 5) + 24LL) % 2LL);
              }
              LODWORD(v6) = v77;
              *((_DWORD *)v18 + 429) &= ~1u;
              *((_DWORD *)v18 + 426) = 0;
              IppEphemeralLoopbackAddressSetStartOrContinueTimer(v18 + 208, (unsigned int)v6, 0LL);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
              ++*(_DWORD *)(v18[5] + 20928LL);
              ++IppTimerProtocolTimersProcessed;
            }
            else
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
            }
          }
          else
          {
            v4 = 0;
          }
          _InterlockedAdd(dword_1C01C6780, 1u);
          if ( !KeTestSpinLock(&qword_1C01C6778) )
          {
            _InterlockedDecrement(dword_1C01C6780);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01C6778, &v86);
            _InterlockedAdd(dword_1C01C6780, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
          }
          v33 = v18[8] & 1;
          if ( *((int *)v18 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v18 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem((PIO_WORKITEM)v18[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v18);
          if ( v33 )
            break;
          v15 = (_QWORD *)*v75;
          v75 = v15;
        }
        while ( v15 != v14 );
        v12 = dword_1C01C676C;
      }
      v13 = i + 1;
    }
    _InterlockedDecrement(dword_1C01C6780);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01C7240) )
      IppReassemblyTimeout(&Ipv6Global, (unsigned int)v6);
    IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v6);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v6);
    v11 = Ipv6Global;
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
      v11 = IppProtocolMarkScheduledTimersSpurious(&Ipv4Global, v5, SystemArgument1, SystemArgument2);
    if ( v11 )
      IppProtocolMarkScheduledTimersSpurious(&Ipv6Global, v5, SystemArgument1, SystemArgument2);
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v6);
  v16 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v16 )
  {
    v68 = 0;
    NextExpirationTick = IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v6);
    RtlUpdateNextExpirationTick(&v68, NextExpirationTick);
    v42 = IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v6);
    RtlUpdateNextExpirationTick(&v68, v42);
    v17 = v68;
  }
  else
  {
    v17 = v6 + 1;
    if ( (_DWORD)v6 == -1 )
      v17 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( v17 && (!IppTimerNextExpirationTick || v17 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v17;
  IppTimerReschedule((unsigned int)v6);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
