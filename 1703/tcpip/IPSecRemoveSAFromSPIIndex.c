/*
 * XREFs of IPSecRemoveSAFromSPIIndex @ 0x1C0220004
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C021B078 (IPSecDeleteInboundSa.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00A86E4 (WfpRestructureHashtable.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     WfpHashtableRemove @ 0x1C015ABF0 (WfpHashtableRemove.c)
 */

NTSTATUS __fastcall IPSecRemoveSAFromSPIIndex(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi

  v5 = *(unsigned int *)(a1 + 216);
  if ( (*(_DWORD *)(a1 + 112) & 1) != 0 )
  {
    WfpHashtableRemove(&gIPsecMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88));
    WfpRestructureHashtable(&gIPsecMasterHashTable);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_0bc7bb101b01338d8f2b30058e057f8d_Traceguids, v5);
    }
    *(_DWORD *)(a1 + 112) &= ~1u;
  }
  return WfpTraceActivityIdStop(v5, a2, a3, a4);
}
