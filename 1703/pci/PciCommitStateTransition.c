/*
 * XREFs of PciCommitStateTransition @ 0x1C003A09C
 * Callers:
 *     PciBus_Remove @ 0x1C0010700 (PciBus_Remove.c)
 *     PciDevice_Remove @ 0x1C0012F20 (PciDevice_Remove.c)
 *     PciBus_Start @ 0x1C0039630 (PciBus_Start.c)
 *     PciBus_Stop @ 0x1C004CA70 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C004CAB0 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C004D480 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004D570 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00059A0 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // rax
  __int64 result; // rax

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 728);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  WPP_RECORDER_SF_qL(v4, 4, 2, 14, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, a2);
  result = a2;
  *(_DWORD *)(a1 + 4) = a2;
  return result;
}
