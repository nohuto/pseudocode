/*
 * XREFs of GetKernelObjectSecurity @ 0x18005FFE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetKernelObjectSecurity(
        HANDLE Handle,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  int SecurityObject; // eax

  SecurityObject = NtQuerySecurityObject(Handle, RequestedInformation, pSecurityDescriptor, nLength, lpnLengthNeeded);
  if ( SecurityObject >= 0 )
    return 1;
  BaseSetLastNTError(SecurityObject);
  return 0;
}
