/*
 * XREFs of IppProcessMulticastDiscoveryQuery @ 0x1C0018150
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C006C6C0 (IgmpReceiveDatagrams.c)
 *     Ipv6pHandleMldQuery @ 0x1C019DDA4 (Ipv6pHandleMldQuery.c)
 * Callees:
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppResetMulticastTimer @ 0x1C001603C (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0017A3C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C00A2790 (IppSetMulticastDiscoveryVersion.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C017E5B8 (IppProcessMulticastDiscoveryQueryForSingleGroup.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQuery(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v9; // rdi
  unsigned int v10; // ebp
  int v11; // eax
  unsigned int v12; // r10d
  unsigned int v13; // ecx
  __int64 v14; // r13
  char *v15; // rdi
  _DWORD *v16; // r14
  unsigned __int64 v17; // rsi
  unsigned __int32 v18; // ecx
  int v19; // ett
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rbx
  char *v22; // r14
  __int64 v23; // rbp
  __int64 v24; // r15
  unsigned __int64 v25; // r12
  __int64 v26; // r8
  int v27; // ecx
  unsigned int v28; // edi
  int v29; // eax
  unsigned int v31; // eax
  __int64 v32; // rbx
  unsigned int v33; // esi
  char *v34; // rax
  char *v35; // rdi
  unsigned int v36; // eax
  __int64 v37; // rax
  char **v38; // rcx
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v40; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-78h] BYREF
  ULONG RestartKey[8]; // [rsp+58h] [rbp-60h] BYREF

  v9 = a2;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 17600LL) != 2 )
    return 3221225659LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(a1 + 392) )
    ;
  if ( !a3 )
  {
    v10 = a6;
    if ( (unsigned int)v9 <= 2 )
    {
      v11 = IppMillisecondsToTicks((a6 + 4) / 5 + 125000 * *(_DWORD *)(a1 + 768));
      v13 = v11 + v12;
      if ( !(v11 + v12) )
        v13 = 1;
      *(_DWORD *)(a1 + 4 * v9 + 756) = v13;
      IppTimerUpdateNextExpirationTick(v12, v13);
    }
    if ( (int)v9 < *(_DWORD *)(a1 + 752) )
      IppSetMulticastDiscoveryVersion(a1, (unsigned int)v9);
    memset(RestartKey, 0, sizeof(RestartKey));
    v14 = a1 + 672;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            if ( *(_QWORD *)(v14 + 8) )
            {
              v15 = *(char **)&RestartKey[2];
              if ( !*(_QWORD *)&RestartKey[2] )
                v15 = *(char **)v14;
              if ( v15 == (char *)v14 )
              {
                *(_QWORD *)&RestartKey[2] = 0LL;
                v15 = 0LL;
              }
              else
              {
                *(_QWORD *)&RestartKey[2] = *(_QWORD *)v15;
              }
            }
            else
            {
              v32 = *(unsigned int *)(*(_QWORD *)v14 + 80LL);
              v33 = *(_DWORD *)(*(_QWORD *)v14 + 88LL);
              v34 = (char *)RtlEnumerateGenericTableLikeADirectory(
                              *(PRTL_AVL_TABLE *)v14,
                              0LL,
                              0LL,
                              1u,
                              (PVOID *)&RestartKey[2],
                              RestartKey,
                              (char *)&RestartKey[4] - v32);
              v35 = v34;
              if ( !v34 )
                goto LABEL_48;
              memmove(&RestartKey[4], &v34[v32], v33);
              v15 = v35 - 32;
            }
            if ( !v15 )
              goto LABEL_48;
            v16 = (_DWORD *)*((_QWORD *)v15 - 8);
            v17 = 2 * (unsigned __int64)v10 / 0x3E8;
            if ( !(_DWORD)v17 )
              LODWORD(v17) = v10 != 0;
          }
          while ( !*((_DWORD *)v15 + 12) && *((char **)v15 + 4) == v15 + 32
               || !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v16 + 40LL) + 280LL))(**((_QWORD **)v15 - 7)) );
          do
          {
            v18 = 1664525 * IppRandomValue + 1013904223;
            v19 = IppRandomValue;
          }
          while ( v19 != _InterlockedCompareExchange(&IppRandomValue, v18, IppRandomValue) );
          v20 = (v10 * (unsigned __int64)v18) >> 32;
          v21 = 2 * v20 / 0x3E8;
          if ( !(_DWORD)v21 )
            LODWORD(v21) = v20 != 0;
          if ( v16[188] != 3 )
            break;
          if ( *((char **)v15 + 11) != v15 + 88 )
          {
            v36 = 0;
            if ( *((_DWORD *)v15 + 27) - (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4) <= 0x7FFFFFFF )
              v36 = *((_DWORD *)v15 + 27) - MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v36 < (unsigned int)v21 )
              continue;
          }
          IppResetMulticastTimer(
            *(_QWORD *)(*((_QWORD *)v15 - 8) + 728LL),
            (__int64)(v15 + 88),
            (__int64)(v15 - 72),
            v21,
            v21,
            0);
        }
        if ( !*((_DWORD *)v15 + 14) )
          *((_DWORD *)v15 + 14) = 1;
        if ( v16[188] == 2 )
          break;
        IppResetMulticastTimer(
          *(_QWORD *)(*((_QWORD *)v15 - 8) + 720LL),
          (__int64)(v15 + 64),
          (__int64)(v15 - 72),
          v21,
          v21,
          1);
      }
      v22 = v15 + 64;
      v23 = *((_QWORD *)v15 - 8);
      v24 = *(_QWORD *)(v23 + 720);
      v25 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( *(char **)v22 == v22 )
      {
        v26 = *((_QWORD *)v15 - 5);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v26
                                          + (unsigned int)(*(_DWORD *)(v26 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v26 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v26 + 24), 2uLL);
      }
      else
      {
        v31 = 0;
        if ( (unsigned int)(*((_DWORD *)v15 + 21) - v25) <= 0x7FFFFFFF )
          v31 = *((_DWORD *)v15 + 21) - v25;
        if ( v31 <= (unsigned int)v17 )
          goto LABEL_44;
        TtStopTimer(*(_QWORD *)(v23 + 720), (__int64 *)v15 + 8);
      }
      if ( !(_DWORD)v21 && (*(_BYTE *)(v23 + 402) & 4) == 0 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v23 + 144), 1u);
        IoQueueWorkItem(*(PIO_WORKITEM *)(v23 + 744), IppMulticastWorkerRoutine, DelayedWorkQueue, (PVOID)v23);
        *(_BYTE *)(v23 + 402) |= 4u;
      }
      v27 = *((_DWORD *)v15 + 20);
      v28 = v25 + v21;
      if ( !((_DWORD)v25 + (_DWORD)v21) )
        v28 = 1;
      v29 = v28;
      if ( !v28 )
        v29 = 1;
      *((_DWORD *)v22 + 5) = v29;
      if ( v27 && v29 - v27 >= 0 )
        goto LABEL_49;
      if ( (_DWORD)v21 )
      {
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(v24) )
          RtlResumeTimerWheel(v24, (unsigned int)v25);
        if ( !(unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v24, v22) )
LABEL_49:
          v28 = 0;
        if ( v28 )
          IppTimerUpdateNextExpirationTick((unsigned int)v25, v28);
        goto LABEL_44;
      }
      *((_DWORD *)v22 + 4) = 0;
      v37 = v24
          + 8 * ((unsigned __int16)(*(_WORD *)(v24 + 24) + 1) + 2LL * (unsigned __int16)(*(_WORD *)(v24 + 24) + 1) + 7);
      v38 = *(char ***)(v37 + 8);
      if ( *v38 != (char *)v37 )
        __fastfail(3u);
      *(_QWORD *)v22 = v37;
      *((_QWORD *)v22 + 1) = v38;
      *v38 = v22;
      *(_QWORD *)(v37 + 8) = v22;
LABEL_44:
      v10 = a6;
    }
  }
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a3);
  v40 = MulticastAddressOnInterfaceUnderLock;
  if ( MulticastAddressOnInterfaceUnderLock )
  {
    IppProcessMulticastDiscoveryQueryForSingleGroup(MulticastAddressOnInterfaceUnderLock, 0, a4, a5, a6);
    IppDereferenceLocalMulticastAddressUnderLock(v40);
  }
LABEL_48:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
