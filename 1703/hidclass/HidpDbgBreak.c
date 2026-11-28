/*
 * XREFs of HidpDbgBreak @ 0x1C0012894
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpInterruptReadComplete @ 0x1C0003870 (HidpInterruptReadComplete.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0007A00 (HIDSM_FindAndSetTargetState.c)
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0008570 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0016C90 (HidpFdoResumeIdleForIo.c)
 * Callees:
 *     WPP_RECORDER_SF_s @ 0x1C00148C0 (WPP_RECORDER_SF_s.c)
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
