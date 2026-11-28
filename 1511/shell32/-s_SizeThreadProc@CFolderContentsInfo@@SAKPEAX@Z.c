/*
 * XREFs of ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803548A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180346968 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x180346C78 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CFolderContentsInfo::s_SizeThreadProc(CFolderContentsInfo *a1)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MulPropSheet_SizeThread_Start);
  CFolderContentsInfo::SizeThreadProc(a1);
  CFolderContentsInfo::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MulPropSheet_SizeThread_Stop);
  return 0LL;
}
