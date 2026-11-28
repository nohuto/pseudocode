/*
 * XREFs of GetSecurityDescriptorOwner @ 0x180075BC0
 * Callers:
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800D4300 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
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
