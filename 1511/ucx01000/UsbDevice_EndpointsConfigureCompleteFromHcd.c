/*
 * XREFs of UsbDevice_EndpointsConfigureCompleteFromHcd @ 0x1C0009258
 * Callers:
 *     RootHub_Pdo_DeviceMgmtIrpCompletion @ 0x1C0004C50 (RootHub_Pdo_DeviceMgmtIrpCompletion.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000268C (WPP_RECORDER_SF_qd.c)
 *     UsbDevice_AddEventForEndpoints @ 0x1C000B024 (UsbDevice_AddEventForEndpoints.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbDevice_EndpointsConfigureCompleteFromHcd(PIRP Irp, __int64 a2)
{
  __int64 v4; // rsi
  int Status; // [rsp+30h] [rbp-18h]

  if ( Irp->IoStatus.Status < 0 )
  {
    Status = Irp->IoStatus.Status;
    WPP_RECORDER_SF_qd(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      5u,
      0x29u,
      (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
      Irp,
      Status);
LABEL_3:
    IofCompleteRequest(Irp, 0);
    return;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 16),
         off_1C001F0E8);
  if ( !*(_DWORD *)(a2 + 24) )
  {
    Irp->IoStatus.Status = 0;
    Irp->IoStatus.Information = 0LL;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_q(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        5u,
        5u,
        0x2Au,
        (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
        Irp);
    goto LABEL_3;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      5u,
      0x2Bu,
      (__int64)&WPP_e05449619918abc53a6f1a559638171b_Traceguids,
      Irp);
  *(_QWORD *)(v4 + 376) = Irp;
  *(_QWORD *)(v4 + 360) = UsbDevice_CompleteEndpointsConfigure;
  *(_DWORD *)(v4 + 368) = *(_DWORD *)(a2 + 24);
  UsbDevice_AddEventForEndpoints(*(_QWORD *)(a2 + 32), *(unsigned int *)(a2 + 24), 3957522560LL);
}
