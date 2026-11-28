/*
 * XREFs of ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801B8BE0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18008F780 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B8AB4 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadWrapper(CCDBurn *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_CDBurn_WizardThread_Start);
  CCDBurn::_WizardThreadProc(a1);
  CCDBurn::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, (__int64)&ShellTask_CDBurn_WizardThread_Stop);
  return 0LL;
}
