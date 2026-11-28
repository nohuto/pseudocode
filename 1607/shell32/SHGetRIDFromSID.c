/*
 * XREFs of SHGetRIDFromSID @ 0x18052E2BC
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804ED740 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHGetRIDFromSID(PSID pSid, DWORD *a2)
{
  unsigned int v4; // ebx
  PUCHAR SidSubAuthorityCount; // rax

  v4 = 0;
  if ( IsValidSid(pSid) && a2 )
  {
    SidSubAuthorityCount = GetSidSubAuthorityCount(pSid);
    *a2 = *GetSidSubAuthority(pSid, (unsigned int)*SidSubAuthorityCount - 1);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v4;
}
