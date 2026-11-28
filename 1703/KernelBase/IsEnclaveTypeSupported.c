/*
 * XREFs of IsEnclaveTypeSupported @ 0x1800DC970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsEnclaveTypeSupported(DWORD flEnclaveType)
{
  if ( flEnclaveType == 1 )
    return (MEMORY[0x7FFE036C] >> 1) & 1;
  else
    return 0;
}
