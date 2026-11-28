/*
 * XREFs of PciBeginStateTransition @ 0x1C002FDB0
 * Callers:
 *     PciDevice_Remove @ 0x1C0008660 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1C000EBE0 (PciBus_Remove.c)
 *     PciBus_QueryDeviceRelations @ 0x1C0037320 (PciBus_QueryDeviceRelations.c)
 *     PciBus_Start @ 0x1C00379D0 (PciBus_Start.c)
 *     PciBus_QueryRemove @ 0x1C0049A90 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x1C0049AA0 (PciBus_QueryStop.c)
 *     PciBus_SurpriseRemoval @ 0x1C0049BF0 (PciBus_SurpriseRemoval.c)
 *     PciDevice_QueryRemove @ 0x1C004A470 (PciDevice_QueryRemove.c)
 *     PciDevice_QueryStop @ 0x1C004A4D0 (PciDevice_QueryStop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C004A6D0 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_qL @ 0x1C0006020 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006580 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_LL @ 0x1C00181E8 (WPP_RECORDER_SF_LL.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  __int64 Default; // rdi
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // ebp
  unsigned __int16 v10; // r9
  int v11; // [rsp+20h] [rbp-28h]

  v3 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 720);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qL(Default, a2, 2, 10, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, a1, v3);
  v6 = *(int *)(a1 + 4);
  v7 = v6 + 6 * v3;
  v8 = PnpStateTransitionArray[v7];
  if ( v8 >= 0 )
    *(_DWORD *)(a1 + 8) = (unsigned __int8)v3;
  if ( v8 == -1073741271 )
  {
    v10 = 11;
LABEL_12:
    WPP_RECORDER_SF_LL(Default, v7, v6, v10, v11);
    goto LABEL_8;
  }
  if ( v8 == -1073741808 )
  {
    v10 = 12;
    goto LABEL_12;
  }
LABEL_8:
  LOBYTE(v7) = 4;
  WPP_RECORDER_SF_d(Default, v7, 2, 13, (__int64)&WPP_2a3990fb991b371e4961f30496e34bbd_Traceguids, v8);
  return (unsigned int)v8;
}
