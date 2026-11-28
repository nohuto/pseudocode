/*
 * XREFs of SetSecurityDescriptorSacl @ 0x18006EDC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetSecurityDescriptorSacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        BOOL bSaclPresent,
        PACL pSacl,
        BOOL bSaclDefaulted)
{
  int v4; // eax

  v4 = RtlSetSaclSecurityDescriptor(pSecurityDescriptor, bSaclPresent, pSacl, bSaclDefaulted);
  if ( v4 >= 0 )
    return 1;
  BaseSetLastNTError(v4);
  return 0;
}
