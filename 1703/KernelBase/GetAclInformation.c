/*
 * XREFs of GetAclInformation @ 0x18006B540
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetAclInformation(
        PACL pAcl,
        LPVOID pAclInformation,
        DWORD nAclInformationLength,
        ACL_INFORMATION_CLASS dwAclInformationClass)
{
  int InformationAcl; // eax

  InformationAcl = RtlQueryInformationAcl(pAcl, pAclInformation, nAclInformationLength, dwAclInformationClass);
  if ( InformationAcl >= 0 )
    return 1;
  BaseSetLastNTError(InformationAcl);
  return 0;
}
