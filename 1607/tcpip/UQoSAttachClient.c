/*
 * XREFs of UQoSAttachClient @ 0x1C00C1C30
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     EQoSCreatePolicyOwner @ 0x1C0098D68 (EQoSCreatePolicyOwner.c)
 *     EQoSLookupPolicyOwner @ 0x1C00C1E14 (EQoSLookupPolicyOwner.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 *     EQoSDeletePolicyOwner @ 0x1C0152054 (EQoSDeletePolicyOwner.c)
 *     WPP_SF_Zd @ 0x1C0155094 (WPP_SF_Zd.c)
 */

__int64 __fastcall UQoSAttachClient(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 *P, _QWORD *a7)
{
  __int64 *v7; // r12
  __int16 *v9; // rdx
  _QWORD *v11; // r15
  unsigned __int16 v12; // r8
  int v13; // edi
  int v14; // ebx
  volatile signed __int32 *v15; // rsi
  int v16; // eax
  PVOID PoolWithTag; // rax
  __int64 v18; // rdi
  __int64 *v19; // rax
  _QWORD *v20; // rax
  __int64 result; // rax
  TraceLoggingHProvider v22; // rcx
  __int64 v23; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF

  v7 = P;
  v9 = *(__int16 **)(a3 + 32);
  if ( !P || (v11 = a7) == 0LL || !v9 || v9 == (__int16 *)-4LL )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v23 = 10LL;
    goto LABEL_49;
  }
  v12 = *v9;
  if ( *v9 == 1 && v9[1] == 38 )
  {
    v13 = 0x80000000;
  }
  else
  {
    if ( v12 != 2 || v9[1] != 44 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
          v12,
          (unsigned __int16)v9[1]);
      }
      return 3221225485LL;
    }
    v13 = 0x80000000;
    if ( *((_DWORD *)v9 + 10) )
      v13 = *((_DWORD *)v9 + 10);
  }
  RtlInitUnicodeString(&DestinationString, v9 + 2);
  if ( (unsigned __int16)(DestinationString.Length - 1) > 0x1Fu )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v23 = 12LL;
    goto LABEL_49;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 16) + 4LL) != 1 )
  {
    v22 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      return 3221225485LL;
    }
    v23 = 13LL;
LABEL_49:
    WPP_SF_(*((_QWORD *)v22 + 3), v23, &WPP_87260bb36826391f8a036dcf97b551a9_Traceguids);
    return 3221225485LL;
  }
  v14 = 0;
  RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
  P = (__int64 *)EQoSLookupPolicyOwner(*(_QWORD *)(a3 + 16) + 8LL);
  v15 = (volatile signed __int32 *)P;
  if ( !P )
  {
    v16 = EQoSCreatePolicyOwner(
            (__int128 *)(*(_QWORD *)(a3 + 16) + 8LL),
            (const void **)&DestinationString,
            v13,
            (__int64 *)&P);
    v15 = (volatile signed __int32 *)P;
    v14 = v16;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Zd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        14,
        (unsigned int)&WPP_87260bb36826391f8a036dcf97b551a9_Traceguids,
        (unsigned int)&DestinationString,
        v14);
    }
    return (unsigned int)v14;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x6E555145u);
    v18 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x58uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)(v18 + 16));
      *(_DWORD *)(v18 + 24) = 0;
      *(_QWORD *)(v18 + 72) = a5;
      *(_QWORD *)(v18 + 80) = a1;
      *(_DWORD *)(v18 + 32) = 1;
      *(_QWORD *)(v18 + 64) = a4;
      *(_QWORD *)(v18 + 56) = v15;
      RtlAcquireWriteLock((__int64)&qword_1C01D1478, &LockHandle);
      v19 = (__int64 *)qword_1C01D1490;
      if ( *(__int64 **)qword_1C01D1490 != &qword_1C01D1488 )
        __fastfail(3u);
      *(_QWORD *)v18 = &qword_1C01D1488;
      *(_QWORD *)(v18 + 8) = v19;
      *v19 = v18;
      qword_1C01D1490 = v18;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v20 = *(_QWORD **)(v18 + 72);
      if ( v20 )
      {
        if ( *v20 )
          _InterlockedIncrement(&UQoSClientsToNotifyForPolicyChange);
      }
      *v11 = &off_1C0199F10;
      result = 0LL;
      *v7 = v18;
    }
    else
    {
      if ( _InterlockedExchangeAdd(v15 + 4, 0xFFFFFFFF) == 1 )
        EQoSDeletePolicyOwner(P);
      return 3221225626LL;
    }
  }
  return result;
}
