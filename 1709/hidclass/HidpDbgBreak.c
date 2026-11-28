/*
 * XREFs of HidpDbgBreak @ 0x1C001287C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002D80 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpInterruptReadComplete @ 0x1C0003720 (HidpInterruptReadComplete.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0007C00 (HIDSM_FindAndSetTargetState.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0008680 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0017320 (HidpFdoResumeIdleForIo.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C0014E28 (WPP_RECORDER_SF_s.c)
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
