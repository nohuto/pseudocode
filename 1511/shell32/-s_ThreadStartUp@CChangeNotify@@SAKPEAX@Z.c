/*
 * XREFs of ?s_ThreadStartUp@CChangeNotify@@SAKPEAX@Z @ 0x1800DDB40
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?InitializeThread@CChangeNotify@@AEAAXXZ @ 0x1800FF04C (-InitializeThread@CChangeNotify@@AEAAXXZ.c)
 */

__int64 __fastcall CChangeNotify::s_ThreadStartUp(CChangeNotify *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Notify_StartupThread_Start);
  CChangeNotify::InitializeThread(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_Notify_StartupThread_Stop);
  return 0LL;
}
