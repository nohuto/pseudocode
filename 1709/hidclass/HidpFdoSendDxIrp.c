/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C0003870
 * Callers:
 *     HIDSM_SendingDxWithWake @ 0x1C0003850 (HIDSM_SendingDxWithWake.c)
 *     HIDSM_SendDx @ 0x1C00192C0 (HIDSM_SendDx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  NTSTATUS result; // eax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      50,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[436],
             HidpFdoPowerDownPoCompletion,
             Context,
             0LL);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             9,
             51,
             (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  return result;
}
