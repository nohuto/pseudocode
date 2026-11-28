/*
 * XREFs of USBPORTRTPM_ReInitializingControllerOnWake @ 0x1C0040BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORTRTPM_ReInitializingControllerOnWake(__int64 a1)
{
  return USBPORTRTPM_EnableInterrupts(*(_QWORD *)(a1 + 968));
}
