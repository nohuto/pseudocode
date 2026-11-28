/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C0004ECC
 * Callers:
 *     HIDSM_SendingDxWithWake @ 0x1C0004EB0 (HIDSM_SendingDxWithWake.c)
 *     HIDSM_SendDx @ 0x1C0013FE0 (HIDSM_SendDx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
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
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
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
             (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
  return result;
}
