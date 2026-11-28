/*
 * XREFs of IPSecInsertInHashTable @ 0x1C021F75C
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C021D5F4 (IPSecCreateNsConnentryInbound.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x1C021F85C (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C021F8AC (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C021F9B4 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x1C021FD70 (IPSecInsertSAIntoSPIIndex.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1C009E6D8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecInsertInHashTable(__int64 a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2, int *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx

  v5 = (*((__int64 (**)(void))a3 + 1))() << gIPsecNumHashEntryBits;
  a2->Signature = v5;
  a2->Signature = v5 | *a3;
  v6 = WfpHashtableInsert(&gIPsecMasterHashTable, a2);
  v7 = v6;
  if ( v6 )
    WfpReportErrorIPSec(v6, "IPSecInsertInHashTable");
  else
    WfpRestructureHashtable(&gIPsecMasterHashTable);
  return v7;
}
