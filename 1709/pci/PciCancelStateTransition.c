/*
 * XREFs of PciCancelStateTransition @ 0x1C0034104
 * Callers:
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C0033430 (PciBus_Start.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     PciBus_CancelRemove @ 0x1C004E950 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x1C004E970 (PciBus_CancelStop.c)
 *     PciDevice_CancelRemove @ 0x1C004F2C0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x1C004F2E0 (PciDevice_CancelStop.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001D34 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00028F0 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, int a2)
{
  __int64 Default; // rdi
  int v5; // edx
  int v6; // eax
  int v8; // [rsp+30h] [rbp-18h]

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 760);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  v8 = a2;
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xFu, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, v8);
  v6 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v6 )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(Default, v5, 2, 16, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids);
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v6;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_(Default, v5, 2, 17, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids);
    return 0LL;
  }
}
