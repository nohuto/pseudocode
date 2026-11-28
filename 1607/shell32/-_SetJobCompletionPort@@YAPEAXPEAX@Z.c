/*
 * XREFs of ?_SetJobCompletionPort@@YAPEAXPEAX@Z @ 0x180552B28
 * Callers:
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180552B98 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void *__fastcall _SetJobCompletionPort(HANDLE hJob)
{
  HANDLE IoCompletionPort; // rax
  void *v3; // rbx
  _QWORD JobObjectInformation[3]; // [rsp+20h] [rbp-18h] BYREF

  IoCompletionPort = CreateIoCompletionPort((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0LL, 1u);
  v3 = IoCompletionPort;
  if ( IoCompletionPort )
  {
    JobObjectInformation[0] = hJob;
    JobObjectInformation[1] = IoCompletionPort;
    if ( !SetInformationJobObject(hJob, JobObjectAssociateCompletionPortInformation, JobObjectInformation, 0x10u) )
    {
      CloseHandle(v3);
      return 0LL;
    }
  }
  return v3;
}
