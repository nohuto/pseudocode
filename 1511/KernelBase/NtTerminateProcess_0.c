/*
 * XREFs of NtTerminateProcess_0 @ 0x180079E2C
 * Callers:
 *     __raise_securityfailure @ 0x180079A04 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180079A30 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
