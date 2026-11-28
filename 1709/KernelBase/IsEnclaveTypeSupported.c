/*
 * XREFs of IsEnclaveTypeSupported @ 0x1800E21E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall IsEnclaveTypeSupported(DWORD flEnclaveType)
{
  DWORD v1; // ecx
  int v3; // eax

  v1 = flEnclaveType - 1;
  if ( v1 )
  {
    if ( v1 != 15 )
      return 0;
    v3 = MEMORY[0x7FFE036C] >> 8;
  }
  else
  {
    v3 = MEMORY[0x7FFE036C] >> 1;
  }
  return v3 & 1;
}
