/*
 * XREFs of PciCommitStateTransition @ 0x1C0034010
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciBus_Start @ 0x1C0033430 (PciBus_Start.c)
 *     PciBus_Stop @ 0x1C004EB00 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C004EB40 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C004F530 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004F620 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00028F0 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, int a2)
{
  __int64 Default; // rax
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp-18h]

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 760);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  v6 = a2;
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xEu, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, v6);
  result = (unsigned __int8)a2;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)a2;
  return result;
}
