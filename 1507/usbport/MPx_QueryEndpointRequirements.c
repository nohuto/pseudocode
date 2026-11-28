/*
 * XREFs of MPx_QueryEndpointRequirements @ 0x1C0004678
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003A48 (USBPORT_CloneDevice.c)
 * Callees:
 *     MPf_QueryEndpointRequirements @ 0x1C00066F8 (MPf_QueryEndpointRequirements.c)
 */

__int64 __fastcall MPx_QueryEndpointRequirements(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) == 0 )
    return MPf_QueryEndpointRequirements();
  return result;
}
