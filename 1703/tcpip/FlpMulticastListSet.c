/*
 * XREFs of FlpMulticastListSet @ 0x1C00A21EC
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C00A2050 (FlpSerializedNdisAddGroupWorker.c)
 *     FlpSerializedNdisDeleteGroupWorker @ 0x1C00BE1B0 (FlpSerializedNdisDeleteGroupWorker.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     FlpNdisRequestUnderReference @ 0x1C0085BB8 (FlpNdisRequestUnderReference.c)
 *     FlpCoalesceMulticastSet @ 0x1C00A23E0 (FlpCoalesceMulticastSet.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     FlpPCFLogEvent @ 0x1C0193058 (FlpPCFLogEvent.c)
 */

__int64 __fastcall FlpMulticastListSet(__int64 a1)
{
  int v1; // ebx
  int v2; // r12d
  void *v3; // r15
  KIRQL v5; // r13
  unsigned int v6; // esi
  bool v7; // r14
  int v8; // ebx
  void *v9; // rcx
  unsigned int v10; // eax
  __int64 v11; // rcx
  int v12; // ecx
  __int64 result; // rax
  int v14; // ecx
  _DWORD v15[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE OidRequest[280]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  v2 = *(unsigned __int8 *)(a1 + 986);
  v3 = 0LL;
  if ( (*(_DWORD *)(a1 + 148) & 8) != 0 )
    return 3221225558LL;
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 736LL))(a1, 2LL);
  v5 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 40));
  v6 = *(_DWORD *)(a1 + 232);
  if ( *(_DWORD *)(a1 + 840) && v6 <= *(_DWORD *)(a1 + 224) )
  {
    v7 = 1;
    if ( v6 )
    {
      v3 = (void *)FlpCoalesceMulticastSet(a1, (unsigned __int16)v2);
      v7 = v3 != 0LL;
    }
  }
  else
  {
    v7 = 0;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  KeLowerIrql(v5);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a1 + 840);
    memset(OidRequest, 0, sizeof(OidRequest));
    KeInitializeEvent((PRKEVENT)&OidRequest[248], SynchronizationEvent, 0);
    v9 = *(void **)(a1 + 1024);
    *(_DWORD *)OidRequest = 16253334;
    *(_QWORD *)&OidRequest[4] = 1LL;
    *(_DWORD *)&OidRequest[32] = v8;
    *(_QWORD *)&OidRequest[40] = v3;
    *(_DWORD *)&OidRequest[48] = v6 * v2;
    v10 = NdisOidRequest(v9, (PNDIS_OID_REQUEST)OidRequest);
    v11 = v10;
    if ( v10 == 259 )
    {
      KeWaitForSingleObject(&OidRequest[248], UserRequest, 0, 0, 0LL);
      v11 = *(unsigned int *)&OidRequest[272];
    }
    if ( (((_DWORD)v11 + 1073676268) & 0xFFFFFFFD) != 0 )
    {
      if ( (_DWORD)v11 == -1073676265 )
        v11 = 3221225659LL;
    }
    else
    {
      v11 = 3221291030LL;
    }
    v1 = NdisConvertNdisStatusToNtStatus(v11);
    if ( v6 )
      ExFreePoolWithTag(v3, 0);
  }
  if ( (*(_DWORD *)(a1 + 856) & 1) != 0
    && (v6 > *(_DWORD *)(a1 + 224) || !v7 || v1 < 0 && (*(_DWORD *)(a1 + 148) & 4) == 0) )
  {
    FlpPCFLogEvent(a1, 2147487938LL, (unsigned int)v1, v6);
  }
  if ( v7 && v1 >= 0 || !v6 )
  {
    v12 = *(_DWORD *)(a1 + 220);
    if ( (v12 & 0x24) != 0
      && ((v12 & *(_DWORD *)(a1 + 1020)) != 0
       || (int)FlpNdisRequestUnderReference(a1, 0, 1u, 65806, a1 + 1020, 4, 0LL) >= 0) )
    {
      *(_DWORD *)(a1 + 220) = 0;
    }
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 220) )
    return 0LL;
  v14 = *(_DWORD *)(a1 + 1020);
  *(_DWORD *)(a1 + 220) = (v14 & 0x24) != 0;
  if ( (v14 & 0x24) != 0 )
    return 0LL;
  v15[0] = v14 | 4;
  *(_DWORD *)(a1 + 220) = 4;
  result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)v15, 4, 0LL);
  if ( (int)result < 0 )
  {
    v15[0] = *(_DWORD *)(a1 + 1020) | 0x20;
    *(_DWORD *)(a1 + 220) = 32;
    result = FlpNdisRequestUnderReference(a1, 0, 1u, 65806, (__int64)v15, 4, 0LL);
    if ( (int)result < 0 )
      *(_DWORD *)(a1 + 220) = 0;
  }
  return result;
}
