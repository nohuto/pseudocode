/*
 * XREFs of ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x180391CF0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x18038C988 (-Release@CFDFolderNotifySource@@QEAAKXZ.c)
 *     ?_InitSSO@CFDFolderNotifySource@@AEAAXXZ @ 0x18038EFBC (-_InitSSO@CFDFolderNotifySource@@AEAAXXZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::s_InitThreadProc(CFDFolderNotifySource *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_InitThread_Start);
  CFDFolderNotifySource::_InitSSO(this);
  CFDFolderNotifySource::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_InitThread_Stop);
  return 0LL;
}
