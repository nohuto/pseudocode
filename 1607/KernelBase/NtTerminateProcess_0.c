/*
 * XREFs of NtTerminateProcess_0 @ 0x18007A044
 * Callers:
 *     __raise_securityfailure @ 0x180079C34 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180079C60 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
