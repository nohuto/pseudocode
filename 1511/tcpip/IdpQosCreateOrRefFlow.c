/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C020527C
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0206024 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C020609C (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0206C4C (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C0205040 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C0205088 (IdpQosCreateFlow.c)
 *     IdpQosIsPerIPFlow @ 0x1C0205674 (IdpQosIsPerIPFlow.c)
 *     IdpQosLookupFlow @ 0x1C02056D0 (IdpQosLookupFlow.c)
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
