/*
 * XREFs of GetSecurityDescriptorLength @ 0x180066D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall GetSecurityDescriptorLength(PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  return RtlLengthSecurityDescriptor(pSecurityDescriptor);
}
