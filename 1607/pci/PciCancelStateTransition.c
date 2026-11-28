/*
 * XREFs of PciCancelStateTransition @ 0x1C00375F4
 * Callers:
 *     PciDevice_Start @ 0x1C002FE90 (PciDevice_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C00379D0 (PciBus_Start.c)
 *     PciBus_CancelRemove @ 0x1C0049A20 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C0049A40 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C004A390 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C004A3B0 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006020 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A64 (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v5; // rdi
  int v6; // edx
  int v7; // eax

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v5 = *(_QWORD *)(a1 + 720);
  else
    LODWORD(v5) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qL(v5, a2, 2, 15, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, v3);
  v7 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v7 )
  {
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(v5, v6, 2, 16, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids);
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v7;
    LOBYTE(v6) = 4;
    WPP_RECORDER_SF_(v5, v6, 2, 17, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids);
    return 0LL;
  }
}
