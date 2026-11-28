/*
 * XREFs of ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801B84B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180025090 (-Release@CCDBurn@@UEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B8394 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadWrapper(CCDBurn *a1, unsigned __int64 a2)
{
  __int64 v3; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_CDBurn_WizardThread_Start);
  CCDBurn::_WizardThreadProc(a1, a2);
  CCDBurn::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_CDBurn_WizardThread_Stop);
  return 0LL;
}
