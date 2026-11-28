/*
 * XREFs of EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0
 * Callers:
 *     QimInspectBindEndpoint @ 0x1C0062220 (QimInspectBindEndpoint.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B9864 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B9A18 (EQoSPolicyFindExactMatch.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x1C0152634 (EQoSQueryPolicyQuotaHistory.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C01568B4 (EQoSPolicyFindUrlMatch.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00B95B0 (ExFreeToNPagedLookasideList.c)
 *     EQoSDeleteQoSFlow @ 0x1C00B95EC (EQoSDeleteQoSFlow.c)
 *     EQoSpLookupQoSProfileFlow @ 0x1C00BA120 (EQoSpLookupQoSProfileFlow.c)
 *     EQoSpCreateQoSFlow @ 0x1C00BA154 (EQoSpCreateQoSFlow.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00BA408 (ExAllocateFromNPagedLookasideList.c)
 *     EQoSReferenceQoSFlow @ 0x1C00BA454 (EQoSReferenceQoSFlow.c)
 *     EQoSpGetQoSFlowHandle @ 0x1C00BA4D0 (EQoSpGetQoSFlowHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_Iq @ 0x1C01567A4 (WPP_SF_Iq.c)
 *     WPP_SF_IqD @ 0x1C01567F4 (WPP_SF_IqD.c)
 */

__int64 __fastcall EQoSGetQoSProfileFlowHandle(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // rbx
  __int64 QoSFlowHandle; // rsi
  PVOID v8; // rdi
  unsigned __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  PVOID v15; // rax
  __int64 v16; // rax
  _QWORD *v17; // rcx
  TraceLoggingHProvider v18; // rcx
  unsigned int i; // r13d
  int v20; // eax
  int v21; // eax
  void *v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // r8
  __int64 v28; // [rsp+30h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+50h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v31; // [rsp+68h] [rbp-18h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v33; // [rsp+C8h] [rbp+48h]

  v33 = a2;
  v5 = a1 + 16;
  QoSFlowHandle = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 16)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &v30);
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v30);
  }
  v8 = *(PVOID *)(a1 + 88);
  v9 = v33 & -(__int64)(*(_BYTE *)(a1 + 40) != 0);
  v33 = v9;
  while ( v8 != (PVOID)(a1 + 88) )
  {
    if ( v9 <= *((_QWORD *)v8 + 3) )
    {
      if ( v9 >= *((_QWORD *)v8 + 3) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v8 + 4);
        goto LABEL_8;
      }
      break;
    }
    v8 = *(PVOID *)v8;
  }
  v8 = 0LL;
LABEL_8:
  if ( v8 && (*((_DWORD *)v8 + 5) & 4) == 0 )
  {
    QoSFlowHandle = *((_QWORD *)v8 + 4);
    if ( (unsigned __int64)(QoSFlowHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      while ( 1 )
      {
        v10 = dword_1C01CC460;
        if ( (dword_1C01CC460 & 1) != 0 )
          break;
        if ( v10 == _InterlockedCompareExchange(&dword_1C01CC460, dword_1C01CC460 + 2, dword_1C01CC460) )
        {
          v11 = *(_QWORD *)(qword_1C01CC458 + 8);
          v32 = QoSFlowHandle;
          (*(void (__fastcall **)(__int64 *))(v11 + 40))(&v32);
          if ( _InterlockedExchangeAdd(&dword_1C01CC460, 0xFFFFFFFE) == 3 )
          {
            v22 = *(void **)(qword_1C01CC458 + 24);
            *(_QWORD *)(qword_1C01CC458 + 24) = 0LL;
            RtlAcquireWriteLock((__int64)&qword_1C01CC468, &v31);
            qword_1C01CC458 = 0LL;
            KeReleaseInStackQueuedSpinLock(&v31);
            NmrClientDetachProviderComplete(v22);
          }
          break;
        }
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
LABEL_16:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 4, 0xFFFFFFFF) == 1 )
    {
      if ( (unsigned __int64)(*((_QWORD *)v8 + 4) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        EQoSDeleteQoSFlow();
      ExFreeToNPagedLookasideList(&EQoSpQoSFlowUnitLookaside, v8);
    }
    return QoSFlowHandle;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  RtlAcquireWriteLockAtDpcLevel(v5, &LockHandle);
  v13 = EQoSpLookupQoSProfileFlow(a1, v33, &v28);
  v8 = (PVOID)v13;
  if ( v13 )
  {
    v21 = *(_DWORD *)(v13 + 20);
    if ( (v21 & 4) == 0 )
    {
      QoSFlowHandle = EQoSpGetQoSFlowHandle(v8);
LABEL_29:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_16;
    }
    *((_DWORD *)v8 + 5) = v21 & 0xFFFFFFFB;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, v14, v33, a1);
    }
LABEL_25:
    *((_QWORD *)v8 + 4) = -1LL;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    for ( i = 0; i < 2; ++i )
    {
      QoSFlowHandle = EQoSpCreateQoSFlow(v18, v33, a1, 0LL);
      RtlAcquireWriteLockAtDpcLevel(v5, &LockHandle);
      v20 = *((_DWORD *)v8 + 5);
      if ( (v20 & 2) == 0 )
      {
        if ( QoSFlowHandle )
        {
          *((_QWORD *)v8 + 4) = QoSFlowHandle;
          EQoSReferenceQoSFlow(QoSFlowHandle);
        }
        else
        {
          *((_QWORD *)v8 + 4) = 0LL;
        }
        goto LABEL_29;
      }
      *((_DWORD *)v8 + 5) = v20 & 0xFFFFFFFD;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      if ( QoSFlowHandle )
        EQoSDeleteQoSFlow();
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_IqD(*((_QWORD *)WPP_GLOBAL_Control + 3), v24, v25, v33, a1, i);
      }
    }
    RtlAcquireWriteLockAtDpcLevel(v5, &LockHandle);
    v26 = *((_DWORD *)v8 + 5);
    *((_QWORD *)v8 + 4) = 0LL;
    *((_DWORD *)v8 + 5) = v26 & 0xFFFFFFF9 | 4;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    QoSFlowHandle = -1LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, v27, v33, a1);
    }
    goto LABEL_16;
  }
  if ( a4 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return QoSFlowHandle;
  }
  v15 = ExAllocateFromNPagedLookasideList(&EQoSpQoSFlowUnitLookaside);
  v8 = v15;
  if ( v15 )
  {
    memset(v15, 0, 0x28uLL);
    *((_DWORD *)v8 + 4) = 2;
    *((_QWORD *)v8 + 3) = v33;
    v16 = v28;
    v17 = *(_QWORD **)(v28 + 8);
    if ( *v17 != v28 )
      __fastfail(3u);
    *(_QWORD *)v8 = v28;
    *((_QWORD *)v8 + 1) = v17;
    *v17 = v8;
    *(_QWORD *)(v16 + 8) = v8;
    goto LABEL_25;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_Iq(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, v23, v33, a1);
  }
  return QoSFlowHandle;
}
