/*
 * XREFs of ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180312F20
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180304D94 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180306170 (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplySingleThreadProc(CFilePropSheetPage *this)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTask_MulPropSheet_ApplySingleThread_Start);
  CFilePropSheetPage::_ApplySingleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_MulPropSheet_ApplySingleThread_Stop);
  return 0LL;
}
