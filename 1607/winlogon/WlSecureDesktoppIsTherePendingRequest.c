/*
 * XREFs of WlSecureDesktoppIsTherePendingRequest @ 0x140066374
 * Callers:
 *     WlSecureDesktopiGenericRequest @ 0x140065F08 (WlSecureDesktopiGenericRequest.c)
 * Callees:
 *     <none>
 */

_BOOL8 WlSecureDesktoppIsTherePendingRequest()
{
  return SecureDesktopPendingRequest != 0;
}
