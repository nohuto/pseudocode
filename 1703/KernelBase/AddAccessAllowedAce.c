/*
 * XREFs of AddAccessAllowedAce @ 0x180069A30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddAccessAllowedAce(PACL pAcl, DWORD dwAceRevision, DWORD AccessMask, PSID pSid)
{
  int v4; // eax

  v4 = RtlAddAccessAllowedAce(pAcl, dwAceRevision, AccessMask, pSid);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
