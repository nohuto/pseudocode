/*
 * XREFs of ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180312ED0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180304D94 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180305E14 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplyMultipleThreadProc(CFilePropSheetPage *this)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_MulPropSheet_AppluMultipleThread_Start);
  CFilePropSheetPage::_ApplyMultipleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_MulPropSheet_AppluMultipleThread_Stop);
  return 0LL;
}
