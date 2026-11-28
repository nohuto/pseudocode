/*
 * XREFs of WfpCreateFastRWLock @ 0x1C009C0BC
 * Callers:
 *     AleInitMasterHashTable @ 0x1C009BC80 (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C009BCDC (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C009BDD0 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C009BF24 (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPSecCreateItomIfdb @ 0x1C02112AC (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C021130C (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C021152C (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C02115AC (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C022A0FC (IdpStateInit.c)
 *     IdpQosInit @ 0x1C022A16C (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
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
