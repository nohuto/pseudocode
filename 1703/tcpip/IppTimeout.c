/*
 * XREFs of IppTimeout @ 0x1C0048270
 * Callers:
 *     <none>
 * Callees:
 *     IppPathSetTimeout @ 0x1C0048A94 (IppPathSetTimeout.c)
 *     IppMfeSetTimeOut @ 0x1C0048B28 (IppMfeSetTimeOut.c)
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0048BFC (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppEchoRequestSetTimeout @ 0x1C0048CD4 (IppEchoRequestSetTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0048DB4 (IppProtocolGetNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppTimerReschedule @ 0x1C0049C8C (IppTimerReschedule.c)
 *     IppTimerEvaluateMode @ 0x1C0049D74 (IppTimerEvaluateMode.c)
 *     IppProtocolMarkScheduledTimersSpurious @ 0x1C0049E38 (IppProtocolMarkScheduledTimersSpurious.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     IppIsInterfaceAoacDormant @ 0x1C007D8F0 (IppIsInterfaceAoacDormant.c)
 *     IppRefreshSitePrefixLifetimeHelper @ 0x1C00933B8 (IppRefreshSitePrefixLifetimeHelper.c)
 *     IppRefreshUnicastRoute @ 0x1C0093994 (IppRefreshUnicastRoute.c)
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     IppDeleteUnicastRoute @ 0x1C0094418 (IppDeleteUnicastRoute.c)
 *     IppPersistNetworkTable @ 0x1C00A99AC (IppPersistNetworkTable.c)
 *     IppEphemeralLoopbackAddressSetStartOrContinueTimer @ 0x1C00AE594 (IppEphemeralLoopbackAddressSetStartOrContinueTimer.c)
 *     IppReassemblyTimeout @ 0x1C00B4FE8 (IppReassemblyTimeout.c)
 *     TtFireTimerEx @ 0x1C00B55A0 (TtFireTimerEx.c)
 *     Template_qqqqxxq @ 0x1C00BE70C (Template_qqqqxxq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C016A0EC (IppRemoveLocalEphemeralAddressUnderLock.c)
 */

void __fastcall IppTimeout(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  int v4; // r15d
  unsigned __int64 v5; // rdi
  unsigned int v6; // eax
  unsigned int v7; // ecx
  volatile signed __int32 **v8; // r12
  volatile signed __int32 *v9; // r13
  unsigned int v10; // eax
  unsigned int v11; // ecx
  volatile signed __int32 **v12; // r12
  volatile signed __int32 *v13; // r13
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edx
  int *v17; // rcx
  char v18; // si
  int NextExpirationTick; // eax
  int v20; // ebx
  int v21; // eax
  volatile signed __int32 *v22; // rsi
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // eax
  _QWORD *v26; // r14
  int v27; // edx
  _DWORD *v28; // rcx
  __int64 v29; // r14
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 **v31; // rbx
  __int64 *v32; // rdx
  int v33; // ecx
  char v34; // bl
  volatile signed __int32 *v35; // rsi
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // eax
  int v39; // ecx
  int v40; // ecx
  char v41; // bl
  __int64 v42; // rax
  int v43; // eax
  int v44; // eax
  int v45; // eax
  volatile signed __int32 **v46; // r8
  volatile signed __int32 *v47; // rbx
  int LockArray_high; // ecx
  int v49; // r14d
  _QWORD *v50; // rdx
  __int64 v51; // rcx
  _QWORD *v52; // rbx
  volatile signed __int32 **v53; // r8
  volatile signed __int32 *v54; // rbx
  __int64 **v55; // rax
  __int64 *v56; // rax
  __int64 *v57; // rbx
  int v58; // ecx
  __int64 v59; // rax
  unsigned int i; // [rsp+58h] [rbp-B0h]
  unsigned int j; // [rsp+58h] [rbp-B0h]
  __int64 *v62; // [rsp+60h] [rbp-A8h] BYREF
  __int64 **v63; // [rsp+68h] [rbp-A0h]
  _QWORD v64[2]; // [rsp+78h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v66; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v67; // [rsp+B8h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+D0h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+E8h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+100h] [rbp-8h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+118h] [rbp+10h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+130h] [rbp+28h] BYREF
  _BYTE v73[32]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v74[32]; // [rsp+168h] [rbp+60h] BYREF

  v4 = 0;
  IppTimerLastTimerFiredInterruptTime = MEMORY[0xFFFFF78000000008];
  IppTimerProtocolTimersProcessed = 0;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( (dword_1C01E4FD4 & 0x40000) != 0 && dword_1C01DE0A4 == 1 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    Template_qqqqxxq(
      LockArray_high,
      (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
      (_DWORD)SystemArgument1,
      0,
      LockArray_high,
      MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4,
      IppTimerNextExpirationTick,
      IppTimerLastTimerFiredInterruptTime,
      IppTimerNextExpirationInterruptTime,
      0);
  }
  if ( (_BYTE)Ipv4Global )
  {
    _InterlockedAdd(&dword_1C01D6558, 1u);
    if ( !KeTestSpinLock(&qword_1C01D6550) )
    {
      _InterlockedDecrement(&dword_1C01D6558);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v67);
      _InterlockedAdd(&dword_1C01D6558, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v67);
    }
    v6 = dword_1C01D6544;
    v7 = 0;
    for ( i = 0; v7 < v6; i = v7 )
    {
      v8 = (volatile signed __int32 **)(qword_1C01D6548 + 16LL * v7);
      v9 = *v8;
      if ( *v8 != (volatile signed __int32 *)v8 )
      {
        do
        {
          v35 = v9 - 12;
          _InterlockedAdd(v9 - 4, 1u);
          _InterlockedDecrement(&dword_1C01D6558);
          IppPathSetTimeout(v9 - 12, v9 + 180, (unsigned int)v5);
          IppPathSetTimeout(v9 - 12, v9 + 292, (unsigned int)v5);
          v38 = *((_DWORD *)v9 + 22);
          if ( v38 && v38 - (int)v5 > 0 )
          {
            LOBYTE(v36) = 0;
          }
          else
          {
            v43 = v5 + 21600;
            LOBYTE(v36) = 1;
            if ( (_DWORD)v5 == -21600 )
              v43 = 1;
            *((_DWORD *)v35 + 34) = v43;
            ++*(_DWORD *)(*((_QWORD *)v35 + 5) + 20900LL);
            ++IppTimerProtocolTimersProcessed;
          }
          LOBYTE(v37) = _InterlockedExchange(v35 + 35, 0) == 1;
          ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01D2150[0])(
            v35 + 36,
            (unsigned int)v5,
            v36,
            v37);
          if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v35 + 65)) )
          {
            RtlAcquireScalableWriteLockAtDpcLevel(v35 + 48, &v68);
            v49 = TtFireTimerEx(*((_QWORD *)v35 + 65), (unsigned int)v5, v64);
            while ( 1 )
            {
              v50 = (_QWORD *)v64[0];
              if ( (_QWORD *)v64[0] == v64 )
                break;
              v51 = *(_QWORD *)v64[0];
              if ( *(_QWORD **)(v64[0] + 8LL) != v64 || *(_QWORD *)(v51 + 8) != v64[0] )
                __fastfail(3u);
              v64[0] = *(_QWORD *)v64[0];
              *(_QWORD *)(v51 + 8) = v64;
              v52 = v50 - 9;
              *v50 = 0LL;
              v50[1] = 0LL;
              v50[2] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v50, 0LL, 0LL);
              if ( *((_DWORD *)v52 + 10) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(v52[6]) )
              {
                *(_BYTE *)(v52[6] + 404LL) |= 0x10u;
                *((_DWORD *)v52 + 25) += 7200;
                *((_DWORD *)v52 + 26) = 7200;
                IppRefreshUnicastRoute(v9 - 12, v52);
              }
              else
              {
                IppDeleteUnicastRoute(v9 - 12, v52);
                _InterlockedIncrement(v35 + 5);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
            if ( v49 )
            {
              *(_DWORD *)(*((_QWORD *)v35 + 5) + 20944LL) += v49;
              IppTimerProtocolTimersProcessed += v49;
            }
          }
          v39 = *((_DWORD *)v35 + 168);
          if ( v39 && (int)v5 - v39 >= 0 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v35 + 80);
            *((_DWORD *)v35 + 168) = 0;
            v53 = (volatile signed __int32 **)*((_QWORD *)v35 + 81);
            if ( v53 != (volatile signed __int32 **)(v35 + 162) )
            {
              do
              {
                v54 = *v53;
                IppRefreshSitePrefixLifetimeHelper((unsigned int)v5, v35 + 160, v53, 0xFFFFFFFFLL);
                v53 = (volatile signed __int32 **)v54;
              }
              while ( v54 != v35 + 162 );
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v35 + 80);
            v4 = 0;
          }
          IppMfeSetTimeOut(v9 - 12, (unsigned int)v5);
          if ( *((int **)v35 + 5) == &Ipv4Global )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v35 + 208, &v65);
            while ( *((_DWORD *)v35 + 418) )
              ;
            v40 = *((_DWORD *)v35 + 426);
            if ( v40 && (int)v5 - v40 >= 0 || (v35[429] & 1) != 0 )
            {
              memset(v73, 0, sizeof(v73));
              while ( 1 )
              {
                v42 = IppEnumerateAdaptiveTableEntry(v35 + 420, v73);
                if ( !v42 )
                  break;
                if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v42 - 72 + 32) + 24LL) - 2LL) < 2 )
                  IppRemoveLocalEphemeralAddressUnderLock(v42 - 72);
              }
              *((_DWORD *)v35 + 429) &= ~1u;
              *((_DWORD *)v35 + 426) = 0;
              IppEphemeralLoopbackAddressSetStartOrContinueTimer(v35 + 416, (unsigned int)v5, 0LL);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
              ++*(_DWORD *)(*((_QWORD *)v35 + 5) + 20952LL);
              ++IppTimerProtocolTimersProcessed;
            }
            else
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
            }
          }
          _InterlockedAdd(&dword_1C01D6558, 1u);
          if ( !KeTestSpinLock(&qword_1C01D6550) )
          {
            _InterlockedDecrement(&dword_1C01D6558);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01D6550, &v69);
            _InterlockedAdd(&dword_1C01D6558, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
          }
          v41 = v35[16] & 1;
          if ( *((int *)v35 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v35 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v35 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)(v9 - 12));
          if ( v41 )
            break;
          v9 = *(volatile signed __int32 **)v9;
        }
        while ( v9 != (volatile signed __int32 *)v8 );
        v6 = dword_1C01D6544;
        v7 = i;
      }
      ++v7;
    }
    _InterlockedDecrement(&dword_1C01D6558);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01D7018) )
      IppReassemblyTimeout(&Ipv4Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv4Global, (unsigned int)v5);
  }
  if ( (_BYTE)Ipv6Global )
  {
    _InterlockedAdd(dword_1C01DB7A8, 1u);
    if ( !KeTestSpinLock(&qword_1C01DB7A0) )
    {
      _InterlockedDecrement(dword_1C01DB7A8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v70);
      _InterlockedAdd(dword_1C01DB7A8, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
    }
    v10 = dword_1C01DB794;
    v11 = 0;
    for ( j = 0; v11 < v10; j = v11 )
    {
      v12 = (volatile signed __int32 **)(qword_1C01DB798 + 16LL * v11);
      v13 = *v12;
      if ( *v12 != (volatile signed __int32 *)v12 )
      {
        do
        {
          v22 = v13 - 12;
          _InterlockedAdd(v13 - 4, 1u);
          _InterlockedDecrement(dword_1C01DB7A8);
          IppPathSetTimeout(v13 - 12, v13 + 180, (unsigned int)v5);
          IppPathSetTimeout(v13 - 12, v13 + 292, (unsigned int)v5);
          v25 = *((_DWORD *)v13 + 22);
          if ( v25 && v25 - (int)v5 > 0 )
          {
            LOBYTE(v23) = 0;
          }
          else
          {
            v44 = v5 + 21600;
            LOBYTE(v23) = 1;
            if ( (_DWORD)v5 == -21600 )
              v44 = 1;
            *((_DWORD *)v22 + 34) = v44;
            ++*(_DWORD *)(*((_QWORD *)v22 + 5) + 20900LL);
            ++IppTimerProtocolTimersProcessed;
          }
          LOBYTE(v24) = _InterlockedExchange(v22 + 35, 0) == 1;
          ((void (__fastcall *)(volatile signed __int32 *, _QWORD, __int64, __int64))off_1C01D73A0[0])(
            v22 + 36,
            (unsigned int)v5,
            v23,
            v24);
          v26 = v22 + 48;
          if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*((_QWORD *)v22 + 65)) )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22 + 24, &LockHandle);
            v27 = 0;
            if ( *((int *)v22 + 50) >= 0 )
            {
              v28 = v22 + 64;
              do
              {
                while ( *v28 )
                  ;
                ++v27;
                v28 += 16;
              }
              while ( v27 <= *((_DWORD *)v22 + 50) );
              v22 = v13 - 12;
            }
            v29 = v26[41];
            v63 = &v62;
            v62 = (__int64 *)&v62;
            if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v29)
              && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v29, (unsigned int)v5) )
            {
              while ( 1 )
              {
                NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v29);
                v31 = (__int64 **)NextExpiredTimerWheelEntry;
                if ( !NextExpiredTimerWheelEntry )
                  break;
                TtStopTimer(v29, NextExpiredTimerWheelEntry);
                v55 = v63;
                if ( *v63 != (__int64 *)&v62 )
                  __fastfail(3u);
                v31[1] = (__int64 *)v63;
                *v31 = (__int64 *)&v62;
                ++v4;
                *v55 = (__int64 *)v31;
                v63 = v31;
              }
            }
            while ( 1 )
            {
              v32 = v62;
              if ( v62 == (__int64 *)&v62 )
                break;
              v56 = (__int64 *)*v62;
              if ( (__int64 **)v62[1] != &v62 || (__int64 *)v56[1] != v62 )
                __fastfail(3u);
              v62 = (__int64 *)*v62;
              v56[1] = (__int64)&v62;
              v57 = v32 - 9;
              *v32 = 0LL;
              v32[1] = 0LL;
              v32[2] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v32, 0LL, 0LL);
              if ( *((_DWORD *)v57 + 10) == 3 && (unsigned __int8)IppIsInterfaceAoacDormant(v57[6]) )
              {
                *(_BYTE *)(v57[6] + 404) |= 0x10u;
                *((_DWORD *)v57 + 25) += 7200;
                *((_DWORD *)v57 + 26) = 7200;
                IppRefreshUnicastRoute(v22, v57);
              }
              else
              {
                IppDeleteUnicastRoute(v22, v57);
                _InterlockedAdd(v22 + 5, 1u);
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            if ( v4 )
            {
              *(_DWORD *)(*((_QWORD *)v22 + 5) + 20944LL) += v4;
              IppTimerProtocolTimersProcessed += v4;
            }
            v4 = 0;
          }
          v33 = *((_DWORD *)v22 + 168);
          if ( v33 && (int)v5 - v33 >= 0 )
          {
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v22 + 80);
            *((_DWORD *)v22 + 168) = 0;
            v46 = (volatile signed __int32 **)*((_QWORD *)v22 + 81);
            if ( v46 != (volatile signed __int32 **)(v22 + 162) )
            {
              do
              {
                v47 = *v46;
                IppRefreshSitePrefixLifetimeHelper((unsigned int)v5, v22 + 160, v46, 0xFFFFFFFFLL);
                v46 = (volatile signed __int32 **)v47;
              }
              while ( v47 != v22 + 162 );
            }
            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v22 + 80);
            v4 = 0;
          }
          IppMfeSetTimeOut(v22, (unsigned int)v5);
          if ( *((int **)v22 + 5) == &Ipv4Global )
          {
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v22 + 208, &v66);
            while ( *((_DWORD *)v22 + 418) )
              ;
            v58 = *((_DWORD *)v22 + 426);
            if ( v58 && (int)v5 - v58 >= 0 || (v22[429] & 1) != 0 )
            {
              memset(v74, 0, sizeof(v74));
              while ( 1 )
              {
                v59 = IppEnumerateAdaptiveTableEntry(v22 + 420, v74);
                if ( !v59 )
                  break;
                if ( (unsigned __int64)(*(_QWORD *)(*(_QWORD *)(v59 - 72 + 32) + 24LL) - 2LL) < 2 )
                  IppRemoveLocalEphemeralAddressUnderLock(v59 - 72);
              }
              *((_DWORD *)v22 + 429) &= ~1u;
              *((_DWORD *)v22 + 426) = 0;
              IppEphemeralLoopbackAddressSetStartOrContinueTimer(v22 + 416, (unsigned int)v5, 0LL);
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
              ++*(_DWORD *)(*((_QWORD *)v22 + 5) + 20952LL);
              ++IppTimerProtocolTimersProcessed;
            }
            else
            {
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v66);
            }
          }
          _InterlockedAdd(dword_1C01DB7A8, 1u);
          if ( !KeTestSpinLock(&qword_1C01DB7A0) )
          {
            _InterlockedDecrement(dword_1C01DB7A8);
            KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01DB7A0, &v72);
            _InterlockedAdd(dword_1C01DB7A8, 1u);
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
          }
          v34 = v22[16] & 1;
          if ( *((int *)v22 + 8) <= 0 )
            KeBugCheck(0x1Cu);
          if ( _InterlockedExchangeAdd(v22 + 8, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v22 + 16),
              IppCleanupCompartmentWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v22);
          if ( v34 )
            break;
          v13 = *(volatile signed __int32 **)v13;
        }
        while ( v13 != (volatile signed __int32 *)v12 );
        v10 = dword_1C01DB794;
        v11 = j;
      }
      ++v11;
    }
    _InterlockedDecrement(dword_1C01DB7A8);
    if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(qword_1C01DC268) )
      IppReassemblyTimeout(&Ipv6Global, (unsigned int)v5);
    IppEchoRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
    IppPhysicalInterfaceRequestSetTimeout(&Ipv6Global, (unsigned int)v5);
  }
  while ( 1 )
  {
    v14 = (unsigned int)dword_1C01E5060;
    if ( (dword_1C01E5060 & 1) != 0 )
      break;
    v15 = (unsigned int)(dword_1C01E5060 + 2);
    if ( _InterlockedCompareExchange(&dword_1C01E5060, v15, dword_1C01E5060) == (_DWORD)v14 )
    {
      if ( (unsigned int)v5 >= dword_1C01E59D4 )
      {
        v45 = v5 + 7200;
        if ( (_DWORD)v5 == -7200 )
          v45 = 1;
        dword_1C01E59D4 = v45;
        IppPersistNetworkTable(v15, v14, SystemArgument1, SystemArgument2);
      }
      if ( _InterlockedExchangeAdd(&dword_1C01E5060, 0xFFFFFFFE) == 3 )
        KeSetEvent(&Object, 0, 0);
      break;
    }
  }
  ++IppTimerExpirations;
  if ( !IppTimerProtocolTimersProcessed )
  {
    ++IppTimerSpuriousExpirations;
    if ( (_BYTE)Ipv4Global )
      IppProtocolMarkScheduledTimersSpurious(&Ipv4Global, v14, SystemArgument1, SystemArgument2);
    if ( (_BYTE)Ipv6Global )
    {
      v16 = 1;
      v17 = (int *)&unk_1C01DC438;
      do
      {
        if ( (v16 & dword_1C01DC480) != 0 )
          ++*v17;
        v16 *= 2;
        ++v17;
      }
      while ( (__int64)v17 < (__int64)&dword_1C01DC480 );
      dword_1C01DC480 = 0;
    }
  }
  if ( (unsigned int)IppTimerRescheduleCount > 2 )
    ++IppTimerForcedRescheduleEpisodes;
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 1;
  IppTimerEvaluateMode((unsigned int)v5);
  v18 = IppTimerAperiodicMode;
  IppTimerNextExpirationTick = 0;
  IppTimerRescheduleCount = 0;
  IppTimerInitialWakeupComplete = 1;
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
  if ( v18 )
  {
    NextExpirationTick = IppProtocolGetNextExpirationTick(&Ipv4Global, (unsigned int)v5);
    v20 = 0;
    if ( NextExpirationTick )
      v20 = NextExpirationTick;
    v21 = IppProtocolGetNextExpirationTick(&Ipv6Global, (unsigned int)v5);
    if ( v21 && (!v20 || v21 - v20 < 0) )
      v20 = v21;
    if ( dword_1C01E59D4 && (!v20 || dword_1C01E59D4 - v20 < 0) )
      v20 = dword_1C01E59D4;
  }
  else
  {
    v20 = v5 + 1;
    if ( (_DWORD)v5 == -1 )
      v20 = 1;
  }
  KeAcquireSpinLockAtDpcLevel(&IppTimerLock);
  IppTimerRescheduleInProgress = 0;
  if ( v20 && (!IppTimerNextExpirationTick || v20 - IppTimerNextExpirationTick < 0) )
    IppTimerNextExpirationTick = v20;
  IppTimerReschedule((unsigned int)v5);
  KeReleaseSpinLockFromDpcLevel(&IppTimerLock);
}
