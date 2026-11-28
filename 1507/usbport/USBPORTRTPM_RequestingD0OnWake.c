/*
 * XREFs of USBPORTRTPM_RequestingD0OnWake @ 0x1C0040EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORTRTPM_RequestingD0OnWake(__int64 a1)
{
  return USBPORTRTPM_RequestD0(*(_DEVICE_OBJECT **)(a1 + 968));
}
