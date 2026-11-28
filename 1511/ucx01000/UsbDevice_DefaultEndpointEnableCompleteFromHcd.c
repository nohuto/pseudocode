/*
 * XREFs of UsbDevice_DefaultEndpointEnableCompleteFromHcd @ 0x1C000939C
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0004C50 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     StateMachineEngine_EventAdd @ 0x1C00122B0 (StateMachineEngine_EventAdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_DefaultEndpointEnableCompleteFromHcd(PIRP Irp, __int64 a2)
{
  __int64 v4; // rsi
  PWDF_DRIVER_GLOBALS v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  int Status; // [rsp+30h] [rbp-18h]

  if ( Irp->IoStatus.Status >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
           WdfDriverGlobals,
           *(_QWORD *)(a2 + 16),
           off_1C001F0E8);
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x2Du,
        (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
        Irp);
    v5 = WdfDriverGlobals;
    *(_QWORD *)(v4 + 360) = UsbDevice_CompleteEnable;
    v6 = WdfFunctions_01015;
    *(_DWORD *)(v4 + 368) = 1;
    *(_QWORD *)(v4 + 376) = Irp;
    *(_BYTE *)(v4 + 389) = 1;
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(v6 + 1616))(
           v5,
           *(_QWORD *)(a2 + 24),
           off_1C001F070);
    StateMachineEngine_EventAdd(v7 + 272, 3957522560LL);
  }
  else
  {
    Status = Irp->IoStatus.Status;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x2Cu,
      (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
      Irp,
      Status);
    IofCompleteRequest(Irp, 0);
  }
}
