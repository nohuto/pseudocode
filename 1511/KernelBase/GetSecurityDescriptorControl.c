/*
 * XREFs of GetSecurityDescriptorControl @ 0x180046920
 * Callers:
 *     BasepCopySecurityInformation @ 0x1800473F4 (BasepCopySecurityInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorControl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSECURITY_DESCRIPTOR_CONTROL pControl,
        LPDWORD lpdwRevision)
{
  int ControlSecurityDescriptor; // eax

  ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(pSecurityDescriptor, pControl, lpdwRevision);
  if ( ControlSecurityDescriptor >= 0 )
    return 1;
  BaseSetLastNTError(ControlSecurityDescriptor);
  return 0;
}
