/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C021628C
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0217034 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C02170AC (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0217C5C (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     IdpIsQosDisabled @ 0x1C0216050 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C021668C (IdpQosIsPerIPFlow.c)
 *     IdpQosLookupFlow @ 0x1C02166E8 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(void *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r9
  struct _LOCK_STATE_EX v10; // [rsp+40h] [rbp+18h] BYREF

  Flow = 0LL;
  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    v7 = IdpQosLookupFlow(Buf1);
    if ( v7 )
    {
      if ( !(unsigned int)IdpQosIsPerIPFlow(Buf1, v5, v6, v7) )
        _InterlockedIncrement((volatile signed __int32 *)(v8 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2, v6, 0LL);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v10);
    if ( Flow )
      WfpReportError(Flow, (int)"IdpQosCreateOrRefFlow");
  }
  return Flow;
}
