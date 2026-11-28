/*
 * XREFs of IdpFireOperationalEvent @ 0x1C023E474
 * Callers:
 *     IdpCreateStateEntry @ 0x1C018F52C (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C018FC4C (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
