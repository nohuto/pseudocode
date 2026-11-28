/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C00039C0
 * Callers:
 *     HIDSM_SendingDxWithWake @ 0x1C00039A0 (HIDSM_SendingDxWithWake.c)
 *     HIDSM_SendDx @ 0x1C0018A90 (HIDSM_SendDx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  NTSTATUS result; // eax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      49,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[434],
             HidpFdoPowerDownPoCompletion,
             Context,
             0LL);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             9,
             50,
             (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  return result;
}
