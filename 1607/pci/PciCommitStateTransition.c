/*
 * XREFs of PciCommitStateTransition @ 0x1C0038424
 * Callers:
 *     PciDevice_Remove @ 0x1C0008660 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C000EBE0 (PciBus_Remove.c)
 *     PciBus_Start @ 0x1C00379D0 (PciBus_Start.c)
 *     PciBus_Stop @ 0x1C0049BB0 (PciBus_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0049BF0 (PciBus_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C004A5E0 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004A6D0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006020 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // di
  __int64 v5; // rax
  __int64 result; // rax

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v5 = *(_QWORD *)(a1 + 720);
  else
    LODWORD(v5) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qL(v5, a2, 2, 14, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, v3);
  result = v3;
  *(_DWORD *)(a1 + 4) = v3;
  return result;
}
