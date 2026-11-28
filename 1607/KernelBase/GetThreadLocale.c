/*
 * XREFs of GetThreadLocale @ 0x18005DB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LCID __stdcall GetThreadLocale()
{
  return NtCurrentTeb()->CurrentLocale;
}
