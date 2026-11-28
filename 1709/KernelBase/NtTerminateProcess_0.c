/*
 * XREFs of NtTerminateProcess_0 @ 0x180083EC2
 * Callers:
 *     __raise_securityfailure @ 0x180083AF0 (__raise_securityfailure.c)
 *     __report_gsfailure @ 0x180083B10 (__report_gsfailure.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall NtTerminateProcess_0(HANDLE ProcessHandle, NTSTATUS ExitStatus)
{
  return NtTerminateProcess(ProcessHandle, ExitStatus);
}
