/*
 * XREFs of IdpQosDerefStaticFlow @ 0x1C023F2C4
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C023F9B0 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C023FD84 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C023FF3C (IdpDerefQosFlowsForPolicyV6.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C023EC24 (IdpIsQosDisabled.c)
 *     IdpQosDeleteFlow @ 0x1C023F1AC (IdpQosDeleteFlow.c)
 *     IdpQosLookupFlow @ 0x1C023F348 (IdpQosLookupFlow.c)
 */

void __fastcall IdpQosDerefStaticFlow(void *Buf1)
{
  __int64 v2; // rax
  struct _LOCK_STATE_EX v3; // [rsp+38h] [rbp+10h] BYREF

  if ( !IdpIsQosDisabled((__int64)Buf1) )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
    v2 = IdpQosLookupFlow(Buf1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 204), 0xFFFFFFFF) == 1 )
      IdpQosDeleteFlow(v2);
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIdpQosFlowTableLock, &v3);
  }
}
