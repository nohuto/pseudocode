/*
 * XREFs of GetSidIdentifierAuthority @ 0x18006F840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PSID_IDENTIFIER_AUTHORITY __stdcall GetSidIdentifierAuthority(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlIdentifierAuthoritySid(pSid);
}
