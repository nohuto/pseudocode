/*
 * XREFs of IdpFireOperationalEvent @ 0x1C0215910
 * Callers:
 *     IdpCreateStateEntry @ 0x1C017ABE4 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C017B2DC (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
