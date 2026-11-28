/*
 * XREFs of ?s_FadeThreadProc@CFadeTask@@CAKPEAX@Z @ 0x18053F480
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CFadeTask@@UEAAKXZ @ 0x180120B00 (-Release@CFadeTask@@UEAAKXZ.c)
 *     ?_DoFade@CFadeTask@@AEAAXXZ @ 0x18053F168 (-_DoFade@CFadeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CFadeTask::s_FadeThreadProc(HWND *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MenuBand_FadeTaskThread_Start);
  CFadeTask::_DoFade(a1);
  CFadeTask::Release((CFadeTask *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MenuBand_FadeTaskThread_Stop);
  return 0LL;
}
