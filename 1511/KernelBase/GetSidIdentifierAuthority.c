/*
 * XREFs of GetSidIdentifierAuthority @ 0x1800575E0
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
