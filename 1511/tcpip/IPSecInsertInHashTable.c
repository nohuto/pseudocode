/*
 * XREFs of IPSecInsertInHashTable @ 0x1C01FA308
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x1C01F82CC (IPSecCreateNsConnentryInbound.c)
 *     IPSecAddInboundSaToLarvalIndex @ 0x1C01FA404 (IPSecAddInboundSaToLarvalIndex.c)
 *     IPSecAddInboundSaToTrafficIndex @ 0x1C01FA44C (IPSecAddInboundSaToTrafficIndex.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C01FA514 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecInsertSAIntoSPIIndex @ 0x1C01FA82C (IPSecInsertSAIntoSPIIndex.c)
 * Callees:
 *     WfpHashtableInsert @ 0x1C0057DA8 (WfpHashtableInsert.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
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
