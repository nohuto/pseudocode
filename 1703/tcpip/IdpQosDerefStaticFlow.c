/*
 * XREFs of IdpQosDerefStaticFlow @ 0x1C022B2C0
 * Callers:
 *     IdpCalloutNotifyV4 @ 0x1C022B9B0 (IdpCalloutNotifyV4.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C022BD8C (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C022BF44 (IdpDerefQosFlowsForPolicyV6.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 *     IdpIsQosDisabled @ 0x1C022AC24 (IdpIsQosDisabled.c)
 *     IdpQosDeleteFlow @ 0x1C022B1A8 (IdpQosDeleteFlow.c)
 *     IdpQosLookupFlow @ 0x1C022B344 (IdpQosLookupFlow.c)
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
