/*
 * XREFs of HidpDbgBreak @ 0x1C000FAEC
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0001000 (HidpInterruptWriteComplete.c)
 *     HidpSubmitInterruptRead @ 0x1C0002560 (HidpSubmitInterruptRead.c)
 *     HidpAsynchronousCallCompletion @ 0x1C00027D0 (HidpAsynchronousCallCompletion.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0005C90 (HIDSM_FindAndSetTargetState.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00060DC (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012F20 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C00111AC (WPP_RECORDER_SF_s.c)
 */

BOOLEAN __fastcall HidpDbgBreak(const char *a1, int a2, int a3, int a4)
{
  BOOLEAN result; // al

  WPP_RECORDER_SF_s((_DWORD)a1, a2, a3, a4);
  result = KdRefreshDebuggerNotPresent();
  if ( !result )
  {
    DbgPrint("ERROR: HID ASSERT failed due to %s. For more details run: !rcdrlogdump hidclass\n", a1);
    __debugbreak();
  }
  return result;
}
