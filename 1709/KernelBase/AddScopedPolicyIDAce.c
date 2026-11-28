/*
 * XREFs of AddScopedPolicyIDAce @ 0x1800DF600
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __cdecl AddScopedPolicyIDAce(PACL pAcl, DWORD dwAceRevision, DWORD AceFlags, DWORD AccessMask, PSID pSid)
{
  int v5; // eax

  v5 = RtlAddScopedPolicyIDAce(pAcl, dwAceRevision, AceFlags, AccessMask, pSid);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError(v5);
  return 0;
}
