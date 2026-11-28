/*
 * XREFs of HidP_GetCaps_0 @ 0x1C0007310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall HidP_GetCaps_0(PHIDP_PREPARSED_DATA PreparsedData, PHIDP_CAPS Capabilities)
{
  return HidP_GetCaps(PreparsedData, Capabilities);
}
