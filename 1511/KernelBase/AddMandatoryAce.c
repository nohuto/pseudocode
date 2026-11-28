/*
 * XREFs of AddMandatoryAce @ 0x18006F4D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall AddMandatoryAce(PACL pAcl, DWORD dwAceRevision, DWORD AceFlags, DWORD MandatoryPolicy, PSID pLabelSid)
{
  int v5; // eax
  PSID LabelSid; // [rsp+28h] [rbp-10h]

  LODWORD(LabelSid) = MandatoryPolicy;
  v5 = RtlAddMandatoryAce(pAcl, dwAceRevision, AceFlags, (ULONG)pLabelSid, 0x11u, LabelSid);
  if ( v5 >= 0 )
    return 1;
  BaseSetLastNTError(v5);
  return 0;
}
