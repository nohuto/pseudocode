/*
 * XREFs of AllocateAndInitializeSid @ 0x180057B40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall AllocateAndInitializeSid(
        PSID_IDENTIFIER_AUTHORITY pIdentifierAuthority,
        BYTE nSubAuthorityCount,
        DWORD nSubAuthority0,
        DWORD nSubAuthority1,
        DWORD nSubAuthority2,
        DWORD nSubAuthority3,
        DWORD nSubAuthority4,
        DWORD nSubAuthority5,
        DWORD nSubAuthority6,
        DWORD nSubAuthority7,
        PSID *pSid)
{
  int v11; // eax

  v11 = RtlAllocateAndInitializeSid(
          pIdentifierAuthority,
          nSubAuthorityCount,
          nSubAuthority0,
          nSubAuthority1,
          nSubAuthority2,
          nSubAuthority3,
          nSubAuthority4,
          nSubAuthority5,
          nSubAuthority6,
          nSubAuthority7,
          pSid);
  if ( v11 >= 0 )
    return 1;
  BaseSetLastNTError(v11);
  return 0;
}
