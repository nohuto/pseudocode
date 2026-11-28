/*
 * XREFs of MPx_QueryEndpointRequirements @ 0x1C001990C
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0003BB8 (USBPORT_CloneDevice.c)
 *     USBPORT_PokeEndpoint @ 0x1C00192E8 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     MPf_QueryEndpointRequirements @ 0x1C0019928 (MPf_QueryEndpointRequirements.c)
 */

__int64 __fastcall MPx_QueryEndpointRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) == 0 )
    return MPf_QueryEndpointRequirements(a1, a2, a3);
  return result;
}
