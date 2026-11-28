/*
 * XREFs of IsValidSecurityDescriptor @ 0x18006CE70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall IsValidSecurityDescriptor(PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  if ( RtlValidSecurityDescriptor(pSecurityDescriptor) )
    return 1;
  BaseSetLastNTError(-1073741703);
  return 0;
}
