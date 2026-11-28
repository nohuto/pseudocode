/*
 * XREFs of WfpCreateFastRWLock @ 0x1C0093FF0
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0092CB0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     AleInitMasterHashTable @ 0x1C0093D64 (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C0093DBC (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C0093EA0 (WfpVpnAppTriggerInit.c)
 *     IPSecCreateItomIfdb @ 0x1C01E9E44 (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01E9EA0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C01EA0B0 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C01EA12C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C0204000 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C020406C (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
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
