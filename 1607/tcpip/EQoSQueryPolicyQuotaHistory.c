/*
 * XREFs of EQoSQueryPolicyQuotaHistory @ 0x1C0152634
 * Callers:
 *     UQoSQueryPolicyQuotaHistory @ 0x1C0154DF0 (UQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00BA37C (EQoSDereferenceQoSFlow.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C0152C28 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSQueryQoSFlowQuotaHistory @ 0x1C0155AD0 (EQoSQueryQoSFlowQuotaHistory.c)
 */

__int64 __fastcall EQoSQueryPolicyQuotaHistory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 *i; // rsi
  __int64 v12; // rax
  __int64 v13; // r8
  unsigned int v14; // ebx
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( !a1 )
    return 3221225485LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = (__int64 *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (__int64 *)*i )
  {
    v12 = EQoSpLookupNetPolicyByCookie(i, a2, a1);
    if ( v12 )
    {
      v5 = EQoSGetQoSProfileFlowHandle(*(_QWORD *)(v12 + 136), 0LL, v13, 1);
      break;
    }
  }
  _InterlockedDecrement(&dword_1C01CC4C8);
  v14 = -1073741275;
  if ( i != &EQoSPolicyTableList && v5 )
  {
    if ( v5 == -1 )
    {
      v14 = -1073741267;
    }
    else
    {
      v14 = EQoSQueryQoSFlowQuotaHistory(v5, a3, a4, a5);
      EQoSDereferenceQoSFlow(v5);
    }
  }
  KeLowerIrql(NewIrql);
  return v14;
}
