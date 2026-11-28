/*
 * XREFs of IppTimeout @ 0x1C001E400
 * Callers:
 *     <none>
 * Callees:
 *     IppDeleteUnicastRoute @ 0x1C00071C4 (IppDeleteUnicastRoute.c)
 *     IppRefreshUnicastRoute @ 0x1C000FD64 (IppRefreshUnicastRoute.c)
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1C001DCB0 (IppProtocolMarkScheduledTimersSpurious.c)
 *     IppPathSetTimeout @ 0x1C001EC00 (IppPathSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C001EC94 (IppMfeSetTimeOut.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C001ED68 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C001EE40 (IppEchoRequestSetTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C001EED0 (IppProtocolGetNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppTimerReschedule @ 0x1C001FE2C (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C001FF14 (IppTimerEvaluateMode.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00A1040 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppPersistNetworkTable @ 0x1C00B9FE4 (IppPersistNetworkTable.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00BA980 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0qqqqxxq @ 0x1C0129564 (McTemplateK0qqqqxxq.c)
 *     IppIsInterfaceAoacDormant @ 0x1C0167218 (IppIsInterfaceAoacDormant.c)
 *     TtFireTimerEx @ 0x1C01737D0 (TtFireTimerEx.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C017551C (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppReassemblyTimeout @ 0x1C0181C1C (IppReassemblyTimeout.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // r15d
  unsigned __int64 v5; // rdi
  __int64 v6; // r12
  volatile signed __int32 **v7; // r12
  volatile signed __int32 *j; // r13
  __int64 v9; // r12
  volatile signed __int32 **v10; // r12
  volatile signed __int32 *m; // r13
  __int64 v12; // rdx
  __int64 v13; // rcx
  char v14; // si
  int NextExpirationTick; // eax
  int v16; // ebx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rsi
  __int64 v21; // r8
  __int64 v22; // r9
  int v23; // eax
  __int64 v24; // r14
  int v25; // edx
  _DWORD *v26; // rcx
  __int64 v27; // r14
  __int64 *NextExpiredTimerWheelEntry; // rax
  __int64 *v29; // rbx
  __int64 *v30; // rdx
  int v31; // ecx
  char v32; // bl
  volatile signed __int32 *v33; // rsi
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  int v37; // ecx
  int v38; // ecx
  char v39; // bl
  int v40; // edx
  int *v41; // rcx
  char *v42; // rax
  _QWORD *v43; // r8
  _QWORD *v44; // rbx
  int v45; // eax
  int v46; // eax
  int v47; // eax
  int v48; // r14d
  _QWORD *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rbx
  volatile signed __int32 **v52; // r8
  volatile signed __int32 *v53; // rbx
  __int64 **v54; // rax
  __int64 *v55; // rax
  __int64 v56; // rbx
  int v57; // ecx
  char *v58; // rax
  unsigned int i; // [rsp+58h] [rbp-B0h]
  unsigned int k; // [rsp+58h] [rbp-B0h]
  __int64 *v61; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v62; // [rsp+68h] [rbp-A0h]
  _QWORD v63[2]; // [rsp+78h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v72[32]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v73[32]; // [rsp+168h] [rbp+60h] BYREF

  v4 = 0;
  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (dword_1C01F6F34 & 0x40000) != 0 && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    McTemplateK0qqqqxxq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      (_DWORD)SystemArgument1,
      0,
      HIDWORD(KeGetPcr()[1].LockArray),
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  if ( (_BYTE)Ipv4Global )
  {
    _InterlockedAdd(&dword_1C01E8550, 1u);
    if ( !KeTestSpinLock(&qword_1C01E8548) )
    {
      _InterlockedDecrement(&dword_1C01E8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v66);
      _InterlockedAdd(&dword_1C01E8550, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
    }
    v6 = 0LL;
    for ( i = 0; i < dword_1C01E853C; v6 = i )
    {
      v7 = (volatile signed __int32 **)(qword_1C01E8540 + 16 * v6);
      for ( j = *v7; j != (volatile signed __int32 *)v7; j = *(volatile signed __int32 **)j )
      {
        v33 = j - 12;
        _InterlockedAdd(j - 4, 1u);
        _InterlockedDecrement(&dword_1C01E8550);
        IppPathSetTimeout(j - 12, j + 180, (unsigned int)v5);
        IppPathSetTimeout(j - 12, j + 292, (unsigned int)v5);
        v36 = *((_DWORD *)j + 22);
        if ( v36 && v36 - (int)v5 > 0 )
        {
          LOBYTE(v34) = 0;
        }
        else
        {
          v46 = v5 + 21600;
          LOBYTE(v34) = 1;
          if ( (_DWORD)v5 == -21600 )
            v46 = 1;
          *((_DWORD *)v33 + 34) = v46;
          ++*(_DWORD *)(*((_QWORD *)v33 + 5) + 20884LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v35) = _InterlockedExchange(v33 + 35, 0) == 1;
        ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01E4150[0])(
          v33 + 36,
          (unsigned int)v5,
          v34,
          v35);
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v33 + 65)) )
        {
          RtlAcquireScalableWriteLockAtDpcLevel(v33 + 48, &v67);
          v48 = TtFireTimerEx(*((_QWORD *)v33 + 65), (unsigned int)v5, v63);
          while ( 1 )
          {
            v49 = (_QWORD *)v63[0];
            if ( (_QWORD *)v63[0] == v63 )
              break;
            if ( *(_QWORD **)(v63[0] + 8LL) != v63
              || (v50 = *(_QWORD *)v63[0], *(_QWORD *)(*(_QWORD *)v63[0] + 8LL) != v63[0]) )
            {
              __fastfail(3u);
            }
            v63[0] = *(_QWORD *)v63[0];
            *(_QWORD *)(v50 + 8) = v63;
            v51 = (__int64)(v49 - 9);
            *v49 = 0LL;
            v49[1] = 0LL;
            v49[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v49, 0LL, 0LL);
            if ( *(_DWORD *)(v51 + 40) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(*(_QWORD *)(v51 + 48)) )
            {
              *(_BYTE *)(*(_QWORD *)(v51 + 48) + 404LL) |= 0x10u;
              *(_DWORD *)(v51 + 100) += 7200;
              *(_DWORD *)(v51 + 104) = 7200;
              IppRefreshUnicastRoute((__int64)(j - 12), v51);
            }
            else
            {
              IppDeleteUnicastRoute((__int64)(j - 12), v51);
              _InterlockedIncrement(v33 + 5);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
          if ( v48 )
          {
            *(_DWORD *)(*((_QWORD *)v33 + 5) + 20928LL) += v48;
            IppTimerProtocolTimersProcessed += v48;
          }
        }
        v37 = *((_DWORD *)v33 + 168);
        if ( v37 && (int)v5 - v37 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v33 + 80);
          *((_DWORD *)v33 + 168) = 0;
          v52 = (volatile signed __int32 **)*((_QWORD *)v33 + 81);
          if ( v52 != (volatile signed __int32 **)(v33 + 162) )
          {
            do
            {
              v53 = *v52;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v5, v33 + 160, v52, 0xFFFFFFFFLL);
              v52 = (volatile signed __int32 **)v53;
            }
            while ( v53 != v33 + 162 );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v33 + 80);
          v4 = 0;
        }
        IppMfeSetTimeOut(j - 12, (unsigned int)v5);
        if ( *((int **)v33 + 5) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v33 + 208, &v64);
          while ( *((_DWORD *)v33 + 418) )
            ;
          v38 = *((_DWORD *)v33 + 426);
          if ( v38 && (int)v5 - v38 >= 0 || (v33[429] & 1) != 0 )
          {
            memset(v72, 0, sizeof(v72));
            while ( 1 )
            {
              v42 = IppEnumerateAdaptiveTableEntry((_QWORD *)v33 + 210, (__int64)v72);
              if ( !v42 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*((_QWORD *)v42 - 5) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock(v42 - 72);
            }
            *((_DWORD *)v33 + 429) &= ~1u;
            *((_DWORD *)v33 + 426) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v33 + 416, (unsigned int)v5, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
            ++*(_DWORD *)(*((_QWORD *)v33 + 5) + 20936LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
          }
        }
        _InterlockedAdd(&dword_1C01E8550, 1u);
        if ( !KeTestSpinLock(&qword_1C01E8548) )
        {
          _InterlockedDecrement(&dword_1C01E8550);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01E8548, &v68);
          _InterlockedAdd(&dword_1C01E8550, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
        }
        v39 = v33[16] & 1;
        if ( *((int *)v33 + 8) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v33 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *((PIO_WORKITEM *)v33 + 16),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)(j - 12));
        if ( v39 )
          break;
      }
      ++i;
    }
    _InterlockedDecrement(&dword_1C01E8550);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01E9008) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
  }
  if ( (_BYTE)Ipv6Global )
  {
    _InterlockedAdd(&dword_1C01ED790, 1u);
    if ( !KeTestSpinLock(&qword_1C01ED788) )
    {
      _InterlockedDecrement(&dword_1C01ED790);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v69);
      _InterlockedAdd(&dword_1C01ED790, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
    }
    v9 = 0LL;
    for ( k = 0; k < dword_1C01ED77C; v9 = k )
    {
      v10 = (volatile signed __int32 **)(qword_1C01ED780 + 16 * v9);
      for ( m = *v10; m != (volatile signed __int32 *)v10; m = *(volatile signed __int32 **)m )
      {
        v20 = (__int64)(m - 12);
        _InterlockedAdd(m - 4, 1u);
        _InterlockedDecrement(&dword_1C01ED790);
        IppPathSetTimeout(m - 12, m + 180, (unsigned int)v5);
        IppPathSetTimeout(m - 12, m + 292, (unsigned int)v5);
        v23 = *((_DWORD *)m + 22);
        if ( v23 && v23 - (int)v5 > 0 )
        {
          LOBYTE(v21) = 0;
        }
        else
        {
          v47 = v5 + 21600;
          LOBYTE(v21) = 1;
          if ( (_DWORD)v5 == -21600 )
            v47 = 1;
          *(_DWORD *)(v20 + 136) = v47;
          ++*(_DWORD *)(*(_QWORD *)(v20 + 40) + 20884LL);
          ++IppTimerProtocolTimersProcessed;
        }
        LOBYTE(v22) = _InterlockedExchange((volatile __int32 *)(v20 + 140), 0) == 1;
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))off_1C01E9390[0])(
          v20 + 144,
          (unsigned int)v5,
          v21,
          v22);
        v24 = v20 + 192;
        if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v20 + 520)) )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 192), &LockHandle);
          v25 = 0;
          if ( *(int *)(v20 + 200) >= 0 )
          {
            v26 = (_DWORD *)(v20 + 256);
            do
            {
              while ( *v26 )
                ;
              ++v25;
              v26 += 16;
            }
            while ( v25 <= *(_DWORD *)(v20 + 200) );
            v20 = (__int64)(m - 12);
          }
          v27 = *(_QWORD *)(v24 + 328);
          v62 = (__int64 *)&v61;
          v61 = (__int64 *)&v61;
          if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v27)
            && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v27, (unsigned int)v5) )
          {
            while ( 1 )
            {
              NextExpiredTimerWheelEntry = (__int64 *)RtlGetNextExpiredTimerWheelEntry(v27);
              v29 = NextExpiredTimerWheelEntry;
              if ( !NextExpiredTimerWheelEntry )
                break;
              TtStopTimer(v27, NextExpiredTimerWheelEntry);
              v54 = (__int64 **)v62;
              if ( (__int64 **)*v62 != &v61 )
                __fastfail(3u);
              v29[1] = (__int64)v62;
              *v29 = (__int64)&v61;
              ++v4;
              *v54 = v29;
              v62 = v29;
            }
          }
          while ( 1 )
          {
            v30 = v61;
            if ( v61 == (__int64 *)&v61 )
              break;
            if ( (__int64 **)v61[1] != &v61 || (v55 = (__int64 *)*v61, *(__int64 **)(*v61 + 8) != v61) )
              __fastfail(3u);
            v61 = (__int64 *)*v61;
            v55[1] = (__int64)&v61;
            v56 = (__int64)(v30 - 9);
            *v30 = 0LL;
            v30[1] = 0LL;
            v30[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v30, 0LL, 0LL);
            if ( *(_DWORD *)(v56 + 40) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(*(_QWORD *)(v56 + 48)) )
            {
              *(_BYTE *)(*(_QWORD *)(v56 + 48) + 404LL) |= 0x10u;
              *(_DWORD *)(v56 + 100) += 7200;
              *(_DWORD *)(v56 + 104) = 7200;
              IppRefreshUnicastRoute(v20, v56);
            }
            else
            {
              IppDeleteUnicastRoute(v20, v56);
              _InterlockedAdd((volatile signed __int32 *)(v20 + 20), 1u);
            }
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          if ( v4 )
          {
            *(_DWORD *)(*(_QWORD *)(v20 + 40) + 20928LL) += v4;
            IppTimerProtocolTimersProcessed += v4;
          }
          v4 = 0;
        }
        v31 = *(_DWORD *)(v20 + 672);
        if ( v31 && (int)v5 - v31 >= 0 )
        {
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 640));
          *(_DWORD *)(v20 + 672) = 0;
          v43 = *(_QWORD **)(v20 + 648);
          if ( v43 != (_QWORD *)(v20 + 648) )
          {
            do
            {
              v44 = (_QWORD *)*v43;
              IppRefreshSitePrefixLifetimeHelper((unsigned int)v5, v20 + 640, v43, 0xFFFFFFFFLL);
              v43 = v44;
            }
            while ( v44 != (_QWORD *)(v20 + 648) );
          }
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v20 + 640));
          v4 = 0;
        }
        IppMfeSetTimeOut(v20, (unsigned int)v5);
        if ( *(int **)(v20 + 40) == &Ipv4Global )
        {
          KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v20 + 1664), &v65);
          while ( *(_DWORD *)(v20 + 1672) )
            ;
          v57 = *(_DWORD *)(v20 + 1704);
          if ( v57 && (int)v5 - v57 >= 0 || (*(_DWORD *)(v20 + 1716) & 1) != 0 )
          {
            memset(v73, 0, sizeof(v73));
            while ( 1 )
            {
              v58 = IppEnumerateAdaptiveTableEntry((_QWORD *)(v20 + 1680), (__int64)v73);
              if ( !v58 )
                break;
              if ( (unsigned __int64)(*(_QWORD *)(*((_QWORD *)v58 - 5) + 24LL) - 2LL) < 2 )
                IppRemoveLocalEphemeralAddressUnderLock(v58 - 72);
            }
            *(_DWORD *)(v20 + 1716) &= ~1u;
            *(_DWORD *)(v20 + 1704) = 0;
            IppEphemeralLoopbackAddressSetStartOrContinueTimer(v20 + 1664, (unsigned int)v5, 0LL);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
            ++*(_DWORD *)(*(_QWORD *)(v20 + 40) + 20936LL);
            ++IppTimerProtocolTimersProcessed;
          }
          else
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
          }
        }
        _InterlockedAdd(&dword_1C01ED790, 1u);
        if ( !KeTestSpinLock(&qword_1C01ED788) )
        {
          _InterlockedDecrement(&dword_1C01ED790);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01ED788, &v71);
          _InterlockedAdd(&dword_1C01ED790, 1u);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
        }
        v32 = *(_BYTE *)(v20 + 64) & 1;
        if ( *(int *)(v20 + 32) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 + 32), 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(
            *(PIO_WORKITEM *)(v20 + 128),
            IppCleanupCompartmentWorkerRoutine,
            DelayedWorkQueue,
            (PVOID)v20);
        if ( v32 )
          break;
      }
      ++k;
    }
    _InterlockedDecrement(&dword_1C01ED790);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01EE248) )
      IppReassemblyTimeout(&Ipv6Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  }
  while ( 1 )
  {
    v12 = (unsigned int)dword_1C01F71D0;
    if ( (dword_1C01F71D0 & 1) != 0 )
      break;
    v13 = (unsigned int)(dword_1C01F71D0 + 2);
    if ( _InterlockedCompareExchange(&dword_1C01F71D0, v13, dword_1C01F71D0) == (_DWORD)v12 )
    {
      if ( (unsigned int)v5 >= dword_1C01F7C54 )
      {
        v45 = v5 + 7200;
        if ( (_DWORD)v5 == -7200 )
          v45 = 1;
        dword_1C01F7C54 = v45;
        IppPersistNetworkTable(v13, v12, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C01F71D0, 0xFFFFFFFE) == 3 )
        KeSetEvent(&Object, 0, 0);
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
      IppProtocolMarkScheduledTimersSpurious((__int64)&Ipv4Global);
    if ( (_BYTE)Ipv6Global )
    {
      v40 = 1;
      v41 = (int *)&unk_1C01EE418;
      do
      {
        if ( (v40 & dword_1C01EE460) != 0 )
          ++*v41;
        v40 *= 2;
        ++v41;
      }
      while ( (__int64)v41 < (__int64)&dword_1C01EE460 );
      dword_1C01EE460 = 0;
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  v14 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v14 )
  {
    NextExpirationTick = IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v5);
    v16 = 0;
    if ( NextExpirationTick )
      v16 = NextExpirationTick;
    v17 = IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v5);
    if ( v17 && (!v16 || v17 - v16 < 0) )
      v16 = v17;
    if ( dword_1C01F7C54 && (!v16 || dword_1C01F7C54 - v16 < 0) )
      v16 = dword_1C01F7C54;
  }
  else
  {
    v16 = v5 + 1;
    if ( (_DWORD)v5 == -1 )
      v16 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  v19 = (unsigned int)IppTimerNextExpirationTick;
  IppTimerRescheduleInProgress = 0;
  if ( v16 && (!IppTimerNextExpirationTick || v16 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v16;
  LOBYTE(v18) = v14;
  IppTimerReschedule((unsigned int)v5, v18, v19);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
