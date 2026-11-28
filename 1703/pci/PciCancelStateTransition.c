/*
 * XREFs of PciCancelStateTransition @ 0x1C0039248
 * Callers:
 *     PciDevice_Start @ 0x1C0032D30 (PciDevice_Start.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0038F70 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C0039630 (PciBus_Start.c)
 *     PciBus_CancelRemove @ 0x1C004C8C0 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C004C8E0 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C004D220 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C004D240 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00059A0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C000650C (WPP_RECORDER_SF_.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, char a2)
{
  __int64 v4; // rdi
  int v5; // edx
  int v6; // eax

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 728);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  WPP_RECORDER_SF_qL(v4, 4, 2, 15, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, a2);
  v6 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v6 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(v4, v5, 2, 16, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids);
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v6;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(v4, v5, 2, 17, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids);
    return 0LL;
  }
}
