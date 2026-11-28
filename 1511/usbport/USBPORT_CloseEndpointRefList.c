/*
 * XREFs of USBPORT_CloseEndpointRefList @ 0x1C00046CC
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C0004520 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000EFE0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x1C000CDE4 (USBPORT_DereferenceEndpoint.c)
 */

NTSTATUS __fastcall USBPORT_CloseEndpointRefList(__int64 a1, __int64 a2)
{
  USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 560));
  return KeWaitForSingleObject((PVOID)(a2 + 528), Suspended, 0, 0, 0LL);
}
