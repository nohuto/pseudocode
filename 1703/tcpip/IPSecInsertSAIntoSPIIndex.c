/*
 * XREFs of IPSecInsertSAIntoSPIIndex @ 0x1C021FD70
 * Callers:
 *     IPSecCreateLarvalInboundSa @ 0x1C021AE74 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpTraceActivityIdStart @ 0x1C01A16B0 (WfpTraceActivityIdStart.c)
 *     WfpTransferActivityId @ 0x1C01A17B4 (WfpTransferActivityId.c)
 *     IPSecInsertInHashTable @ 0x1C021F75C (IPSecInsertInHashTable.c)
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
  v2 = IPSecInsertInHashTable((__int64)&v9, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88), (int *)qword_1C01E65B8);
  v6 = v2;
  if ( v2 )
  {
    WfpReportErrorIPSec(v2, "IPSecInsertSAIntoSPIIndex");
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_0bc7bb101b01338d8f2b30058e057f8d_Traceguids, v9);
    }
    v7 = v9;
    *(_DWORD *)(a1 + 112) |= 1u;
    WfpTraceActivityIdStart(v7, v3, v4, v5);
    WfpTransferActivityId(a1, v9);
  }
  return v6;
}
