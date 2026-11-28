/*
 * XREFs of GetPrivateObjectSecurity @ 0x1800BFAE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetPrivateObjectSecurity(
        PSECURITY_DESCRIPTOR ObjectDescriptor,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR ResultantDescriptor,
        DWORD DescriptorLength,
        PDWORD ReturnLength)
{
  int SecurityObject; // eax

  SecurityObject = RtlQuerySecurityObject(
                     ObjectDescriptor,
                     SecurityInformation,
                     ResultantDescriptor,
                     DescriptorLength,
                     ReturnLength);
  if ( SecurityObject >= 0 )
    return 1;
  BaseSetLastNTError(SecurityObject);
  return 0;
}
