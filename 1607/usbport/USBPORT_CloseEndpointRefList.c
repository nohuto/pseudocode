/*
 * XREFs of USBPORT_CloseEndpointRefList @ 0x1C000475C
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00045B0 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000FB20 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x1C000E860 (USBPORT_DereferenceEndpoint.c)
 */

NTSTATUS __fastcall USBPORT_CloseEndpointRefList(__int64 a1, __int64 a2)
{
  USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 560));
  return KeWaitForSingleObject((PVOID)(a2 + 528), Suspended, 0, 0, 0LL);
}
