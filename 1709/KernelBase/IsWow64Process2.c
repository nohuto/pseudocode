/*
 * XREFs of IsWow64Process2 @ 0x18006E320
 * Callers:
 *     IsWow64Process @ 0x18006E2E0 (IsWow64Process.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __cdecl IsWow64Process2(HANDLE hProcess, USHORT *pProcessMachine, USHORT *pNativeMachine)
{
  int ProcessMachines; // eax

  ProcessMachines = RtlWow64GetProcessMachines(hProcess, pProcessMachine, pNativeMachine);
  if ( ProcessMachines >= 0 )
    return 1;
  BaseSetLastNTError(ProcessMachines);
  return 0;
}
