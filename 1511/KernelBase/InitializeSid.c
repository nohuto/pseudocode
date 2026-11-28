/*
 * XREFs of InitializeSid @ 0x180067A50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeSid(PSID Sid, PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority, BYTE nSubAuthorityCount)
{
  int v3; // eax

  v3 = RtlInitializeSid(Sid, pIdentifierAuthority, nSubAuthorityCount);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
