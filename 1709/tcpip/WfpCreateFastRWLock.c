/*
 * XREFs of WfpCreateFastRWLock @ 0x1C00B05D8
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00ADAE0 (IPsecInitS2STunnelInterfaceTable.c)
 *     AleInitMasterHashTable @ 0x1C00B0338 (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C00B0394 (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C00B0494 (WfpVpnAppTriggerInit.c)
 *     IPsecFwAddFlowContext @ 0x1C01877E0 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C018A33C (IPSecCreateSa.c)
 *     IPSecCreateItomIfdb @ 0x1C0223674 (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02236D4 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C02238F4 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0223974 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C023E0FC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C023E16C (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfpCreateFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  __int64 v2; // rbx
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v4; // rcx

  v2 = 0LL;
  RWLock = NdisAllocateRWLock(gNdisGenericObject);
  if ( RWLock )
    *a1 = RWLock;
  else
    v2 = WfpReportSysErrorAsNtStatus(v4, (int)"NdisAllocateRWLock", -1073741801);
  if ( v2 )
    WfpReportError(v2, (int)"WfpCreateFastRWLock");
  return v2;
}
