/*
 * XREFs of DestroyPrivateObjectSecurity @ 0x18006D1A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall DestroyPrivateObjectSecurity(PSECURITY_DESCRIPTOR *ObjectDescriptor)
{
  int v1; // eax

  v1 = RtlDeleteSecurityObject(ObjectDescriptor);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
