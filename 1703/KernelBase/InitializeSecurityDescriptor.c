/*
 * XREFs of InitializeSecurityDescriptor @ 0x180079F90
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x1800793C0 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800CEB30 (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall InitializeSecurityDescriptor(PSECURITY_DESCRIPTOR pSecurityDescriptor, DWORD dwRevision)
{
  int SecurityDescriptor; // eax

  SecurityDescriptor = RtlCreateSecurityDescriptor(pSecurityDescriptor, dwRevision);
  if ( SecurityDescriptor >= 0 )
    return 1;
  BaseSetLastNTError(SecurityDescriptor);
  return 0;
}
