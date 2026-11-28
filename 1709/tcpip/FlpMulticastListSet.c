/*
 * XREFs of FlpMulticastListSet @ 0x1C0017764
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C0017570 (FlpSerializedNdisAddGroupWorker.c)
 *     FlpSerializedNdisDeleteGroupWorker @ 0x1C00A2920 (FlpSerializedNdisDeleteGroupWorker.c)
 * Callees:
 *     FlpNdisRequestUnderReference @ 0x1C000B308 (FlpNdisRequestUnderReference.c)
 *     FlpCoalesceMulticastSet @ 0x1C0017974 (FlpCoalesceMulticastSet.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     FlpPCFLogEvent @ 0x1C01A4540 (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // r15d
  int v2; // r13d
  void *v3; // r12
  unsigned int v5; // esi
  bool v6; // r14
  int v7; // ebx
  void *v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // rcx
  int v11; // ecx
  __int64 result; // rax
  int v13; // edx
  KIRQL NewIrql; // [rsp+48h] [rbp-C0h]
  int v15; // [rsp+4Ch] [rbp-BCh] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE OidRequest[280]; // [rsp+68h] [rbp-A0h] BYREF

  v1 = 0;
  v2 = *(unsigned __int8 *)(a1 + 986);
  v3 = 0LL;
  if ( (*(_DWORD *)(a1 + 148) & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 736LL))(a1, 2LL);
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 40)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *(_DWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 840) && v5 <= *(_DWORD *)(a1 + 224) )
  {
    v6 = 1;
    if ( v5 )
    {
      v3 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v2);
      v6 = v3 != 0LL;
    }
  }
  else
  {
    v6 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(NewIrql);
  if ( v6 )
  {
    v7 = *(_DWORD *)(a1 + 840);
    memset(OidRequest, 0, sizeof(OidRequest));
    KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
    v8 = *(void **)(a1 + 1024);
    *(_DWORD *)&OidRequest[8] = 0;
    *(_DWORD *)OidRequest = 16253334;
    *(_DWORD *)&OidRequest[4] = 1;
    *(_DWORD *)&OidRequest[32] = v7;
    *(_QWORD *)&OidRequest[40] = v3;
    *(_DWORD *)&OidRequest[48] = v5 * v2;
    v9 = NdisOidRequest(v8, (PNDIS_OID_REQUEST)OidRequest);
    v10 = v9;
    if ( v9 == 259 )
    {
      KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
      v10 = *(unsigned int *)&OidRequest[272];
    }
    if ( (((_DWORD)v10 + 1073676268) & 0xFFFFFFFD) != 0 )
    {
      if ( (_DWORD)v10 == -1073676265 )
        v10 = 3221225659LL;
    }
    else
    {
      v10 = 3221291030LL;
    }
    v1 = NdisConvertNdisStatusToNtStatus(v10);
    if ( v5 )
      ExFreePoolWithTag(v3, 0);
  }
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0
    && (v5 > *(_DWORD *)(a1 + 224) || !v6 || v1 < 0 && (*(_DWORD *)(a1 + 148) & 4) == 0) )
  {
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v1, v5);
  }
  if ( v6 && v1 >= 0 || !v5 )
  {
    v11 = *(_DWORD *)(a1 + 220);
    if ( (v11 & 0x24) != 0
      && ((v11 & *(_DWORD *)(a1 + 1016)) != 0
       || (int)FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1016, 4, 0LL) >= 0) )
    {
      *(_DWORD *)(a1 + 220) = 0;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 220) )
    return 0LL;
  v13 = *(_DWORD *)(a1 + 1016);
  *(_DWORD *)(a1 + 220) = (v13 & 0x24) != 0;
  if ( (v13 & 0x24) != 0 )
    return 0LL;
  v15 = v13 | 4;
  *(_DWORD *)(a1 + 220) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v15, 4, 0LL);
  if ( (int)result < 0 )
  {
    v15 = *(_DWORD *)(a1 + 1016) | 0x20;
    *(_DWORD *)(a1 + 220) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)&v15, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 220) = 0;
  }
  return result;
}
