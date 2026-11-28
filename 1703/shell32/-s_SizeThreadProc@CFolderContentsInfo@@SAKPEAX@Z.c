/*
 * XREFs of ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1803131F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180304E00 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803050D0 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CFolderContentsInfo::s_SizeThreadProc(CFolderContentsInfo *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_MulPropSheet_SizeThread_Start);
  CFolderContentsInfo::SizeThreadProc(a1);
  CFolderContentsInfo::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_MulPropSheet_SizeThread_Stop);
  return 0LL;
}
