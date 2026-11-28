/*
 * XREFs of GetSecurityDescriptorControl @ 0x18000A940
 * Callers:
 *     BasepCopySecurityInformation @ 0x18000A4E8 (BasepCopySecurityInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorControl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        PSECURITY_DESCRIPTOR_CONTROL pControl,
        LPDWORD lpdwRevision)
{
  NTSTATUS ControlSecurityDescriptor; // eax

  ControlSecurityDescriptor = RtlGetControlSecurityDescriptor(pSecurityDescriptor, pControl, lpdwRevision);
  if ( ControlSecurityDescriptor >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)ControlSecurityDescriptor);
  return 0;
}
