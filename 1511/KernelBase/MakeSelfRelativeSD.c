/*
 * XREFs of MakeSelfRelativeSD @ 0x180063B10
 * Callers:
 *     ?CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z @ 0x180003810 (-CreateAppContainerKeySecurityDescriptor@AppContainerRegistration@@CAJPEAX00KPEAKPEAPEAX@Z.c)
 *     ?CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z @ 0x1800BC6A8 (-CreateSecurityDescriptorForRootKey@AppXMiniRepository@@SAJPEAXPEAKPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall MakeSelfRelativeSD(
        PSECURITY_DESCRIPTOR pAbsoluteSecurityDescriptor,
        PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor,
        LPDWORD lpdwBufferLength)
{
  NTSTATUS v3; // eax
  NTSTATUS v5; // ecx

  if ( pAbsoluteSecurityDescriptor )
  {
    v3 = RtlAbsoluteToSelfRelativeSD(pAbsoluteSecurityDescriptor, pSelfRelativeSecurityDescriptor, lpdwBufferLength);
    if ( v3 >= 0 )
      return 1;
    v5 = v3;
  }
  else
  {
    v5 = -1073741811;
  }
  BaseSetLastNTError(v5);
  return 0;
}
