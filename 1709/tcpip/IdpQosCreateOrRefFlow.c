/*
 * XREFs of IdpQosCreateOrRefFlow @ 0x1C023EE9C
 * Callers:
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C023FD04 (IdpCreateQosFlowsForPolicyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C023FD84 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0240990 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IdpIsQosDisabled @ 0x1C023EC24 (IdpIsQosDisabled.c)
 *     IdpQosCreateFlow @ 0x1C023EC78 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C023F348 (IdpQosLookupFlow.c)
 */

__int64 __fastcall IdpQosCreateOrRefFlow(char *Buf1, __int64 a2)
{
  __int64 Flow; // rbx
  __int64 v5; // r8
  __int64 v6; // rdx
  struct _LOCK_STATE_EX v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  Flow = 0LL;
  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    v5 = IdpQosLookupFlow(Buf1);
    if ( v5 )
    {
      v9 = 0LL;
      v10 = 0LL;
      v6 = -*(_QWORD *)(Buf1 + 12);
      if ( !*(_QWORD *)(Buf1 + 12) )
        v6 = -*(_QWORD *)(Buf1 + 20);
      if ( !v6 )
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 204));
    }
    else
    {
      Flow = IdpQosCreateFlow((__int64)Buf1, a2);
    }
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v8);
    if ( Flow )
      WfpReportError(Flow, (int)"IdpQosCreateOrRefFlow");
  }
  return Flow;
}
