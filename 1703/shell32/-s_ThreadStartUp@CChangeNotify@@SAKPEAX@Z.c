/*
 * XREFs of ?s_ThreadStartUp@CChangeNotify@@SAKPEAX@Z @ 0x1800C3EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeThread@CChangeNotify@@AEAAXXZ @ 0x180059DC0 (-InitializeThread@CChangeNotify@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadStartUp(CChangeNotify *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_Notify_StartupThread_Start);
  CChangeNotify::InitializeThread(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_Notify_StartupThread_Stop);
  return 0LL;
}
