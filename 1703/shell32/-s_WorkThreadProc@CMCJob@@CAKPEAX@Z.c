/*
 * XREFs of ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z @ 0x1803F3930
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMCJob::s_WorkThreadProc(char *a1)
{
  HRESULT v2; // esi
  HANDLE CurrentThread; // rdi
  int ThreadPriority; // ebx
  __int64 v5; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_MultiComplete_WorkThread_Start);
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    CurrentThread = GetCurrentThread();
    ThreadPriority = GetThreadPriority(CurrentThread);
    SetThreadPriority(CurrentThread, -1);
    (*(void (__fastcall **)(char *))(*(_QWORD *)a1 + 8LL))(a1);
    SetThreadPriority(CurrentThread, ThreadPriority);
  }
  if ( !v2 )
    CoUninitialize();
  (*(void (__fastcall **)(char *))(*((_QWORD *)a1 + 4) + 16LL))(a1 + 32);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v5, &ShellTask_MultiComplete_WorkThread_Stop);
  return 0LL;
}
