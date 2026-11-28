/*
 * XREFs of ?BoostShellPriority@ViewEventDispatcher@@QEAAXW4BoostOptions@1@@Z @ 0x18011EE04
 * Callers:
 *     ?BoostPriority@ViewWrapperBase@@UEAAJXZ @ 0x18011DE60 (-BoostPriority@ViewWrapperBase@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BoostUnboostSiHostProcess@ViewEventDispatcher@@AEAAX_N@Z @ 0x18011EDB8 (-BoostUnboostSiHostProcess@ViewEventDispatcher@@AEAAX_N@Z.c)
 *     ??$ShellPriorityChanged@AEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K@Z @ 0x180127BF4 (--$ShellPriorityChanged@AEA_K@ViewManagerInteropTraceLogging@@SAXAEA_K@Z.c)
 */

void __fastcall ViewEventDispatcher::BoostShellPriority(RTL_SRWLOCK *a1, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  HANDLE CurrentProcess; // rax
  NTSTATUS v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char ProcessInformation; // [rsp+38h] [rbp+10h] BYREF

  v2 = a1 + 25;
  AcquireSRWLockExclusive(a1 + 25);
  if ( !a2 )
    ++a1[61].Ptr;
  ViewManagerInteropTraceLogging::ShellPriorityChanged<unsigned __int64 &>(&a1[61]);
  ProcessInformation = 1;
  CurrentProcess = GetCurrentProcess();
  v6 = NtSetInformationProcess(CurrentProcess, ProcessForegroundInformation, &ProcessInformation, 1u) | 0x10000000;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA59,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v6);
  ViewEventDispatcher::BoostUnboostSiHostProcess((ViewEventDispatcher *)a1, 1);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
