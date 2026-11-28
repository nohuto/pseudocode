/*
 * XREFs of IPsecLookupFwdState @ 0x1C020DC44
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0203BFC (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C02047DC (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReleaseFastReadLock @ 0x1C001CD40 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C001CD94 (WfpAcquireFastReadLock.c)
 *     IPsecGetFwdStateEntry @ 0x1C020DADC (IPsecGetFwdStateEntry.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IPsecLookupFwdState(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY FwdStateEntry; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rbx
  struct _LOCK_STATE_EX v5; // [rsp+38h] [rbp+10h] BYREF

  WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  FwdStateEntry = IPsecGetFwdStateEntry(a1);
  v3 = FwdStateEntry;
  if ( FwdStateEntry )
    _InterlockedIncrement((volatile signed __int32 *)&FwdStateEntry[8].Signature + 1);
  WfpReleaseFastReadLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v5);
  return v3;
}
