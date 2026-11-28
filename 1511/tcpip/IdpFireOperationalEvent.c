/*
 * XREFs of IdpFireOperationalEvent @ 0x1C0204908
 * Callers:
 *     IdpCreateStateEntry @ 0x1C016DDA0 (IdpCreateStateEntry.c)
 *     IdpCheckAndFireStartEvent @ 0x1C016E498 (IdpCheckAndFireStartEvent.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IdpFireOperationalEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  return EtwWrite(gIdpOpEventHandle, EventDescriptor, 0LL, 0, 0LL);
}
