/*
 * XREFs of ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x180515B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x180058020 (-Release@CFadeTask@@UEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x180515838 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CFadeTask::s_FadeThreadProc(HWND *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_MenuBand_FadeTaskThread_Start);
  CFadeTask::_DoFade(a1);
  CFadeTask::Release((CFadeTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_MenuBand_FadeTaskThread_Stop);
  return 0LL;
}
