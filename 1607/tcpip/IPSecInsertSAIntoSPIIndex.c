/*
 * XREFs of IPSecInsertSAIntoSPIIndex @ 0x1C020B978
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C0206E70 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpTraceActivityIdStart @ 0x1C0197670 (WfpTraceActivityIdStart.c)
 *     WfpTransferActivityId @ 0x1C0197768 (WfpTransferActivityId.c)
 *     IPSecInsertInHashTable @ 0x1C020B454 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecInsertSAIntoSPIIndex(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rdi
  __int64 v7; // rcx
  unsigned int v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = *(_DWORD *)(a1 + 216);
  v2 = IPSecInsertInHashTable((__int64)&v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88), (int *)qword_1C01D1498);
  v6 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, (int)"IPSecInsertSAIntoSPIIndex");
  }
  else
  {
    v7 = v9;
    *(_DWORD *)(a1 + 112) |= 1u;
    WfpTraceActivityIdStart(v7, v3, v4, v5);
    WfpTransferActivityId(a1, v9);
  }
  return v6;
}
