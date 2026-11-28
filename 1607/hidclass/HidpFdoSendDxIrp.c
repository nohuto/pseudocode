/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C000547C
 * Callers:
 *     HIDSM_SendingDxWithWake @ 0x1C0005460 (HIDSM_SendingDxWithWake.c)
 *     HIDSM_SendDx @ 0x1C0014980 (HIDSM_SendDx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  NTSTATUS result; // eax

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      40,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[430],
             (PREQUEST_POWER_COMPLETE)HidpFdoPowerDownPoCompletion,
             Context,
             0LL);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    return WPP_RECORDER_SF_(
             WPP_GLOBAL_Control->DeviceExtension,
             5,
             9,
             41,
             (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
  return result;
}
