/*
 * XREFs of PciBeginStateTransition @ 0x1C0035C70
 * Callers:
 *     PciBus_Remove @ 0x1C0011A20 (PciBus_Remove.c)
 *     PciDevice_Remove @ 0x1C0014610 (PciDevice_Remove.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0032ED0 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C0033430 (PciBus_Start.c)
 *     PciDevice_Start @ 0x1C0039C60 (PciDevice_Start.c)
 *     PciBus_QueryRemove @ 0x1C004E9C0 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C004E9E0 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C004EB40 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C004F3A0 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C004F410 (PciDevice_QueryStop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004F620 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C00028F0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0002EB0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_LL @ 0x1C001BC44 (WPP_RECORDER_SF_LL.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 Default; // rbp
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-28h]

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 760);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xAu, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, v2);
  v5 = *(int *)(a1 + 4);
  v6 = v5 + 6 * v2;
  v7 = PnpStateTransitionArray[v6];
  if ( v7 >= 0 )
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v2;
  if ( v7 == -1073741271 )
  {
    WPP_RECORDER_SF_LL(Default, v6, v5, 0xBu, v9);
  }
  else if ( v7 == -1073741808 )
  {
    WPP_RECORDER_SF_LL(Default, v6, v5, 0xCu, v9);
  }
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_d(Default, v6, 2, 13, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, v7);
  return (unsigned int)v7;
}
