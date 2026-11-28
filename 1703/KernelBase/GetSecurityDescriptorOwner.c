/*
 * XREFs of GetSecurityDescriptorOwner @ 0x18006E9F0
 * Callers:
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800CE7C0 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorOwner(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSID *pOwner,
        LPBOOL lpbOwnerDefaulted)
{
  int OwnerSecurityDescriptor; // eax
  BOOLEAN OwnerDefaulted; // [rsp+48h] [rbp+20h] BYREF

  OwnerSecurityDescriptor = RtlGetOwnerSecurityDescriptor(pSecurityDescriptor, pOwner, &OwnerDefaulted);
  if ( OwnerSecurityDescriptor < 0 )
  {
    BaseSetLastNTError(OwnerSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbOwnerDefaulted = OwnerDefaulted;
    return 1;
  }
}
