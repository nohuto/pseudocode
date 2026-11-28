/*
 * XREFs of WfpCreateFastRWLock @ 0x1C009E6FC
 * Callers:
 *     AleInitMasterHashTable @ 0x1C007DFA8 (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C009DD2C (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C009E010 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C009E53C (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPSecCreateItomIfdb @ 0x1C01FB1D8 (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01FB3D4 (IPSecInitializeNsConnectionModule.c)
 *     IPsecFwdStateInit @ 0x1C01FB5E4 (IPsecFwdStateInit.c)
 *     IPsecInitMasterHashTable @ 0x1C01FBBFC (IPsecInitMasterHashTable.c)
 *     IdpStateInit @ 0x1C02150EC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0215158 (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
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
