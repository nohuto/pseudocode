/*
 * XREFs of ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x18023790C
 * Callers:
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180237C84 (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180239060 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239B30 (-s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 */

void __fastcall CCDBurn::_SetupFirstPage(CCDBurn *this, HWND a2, int a3)
{
  HWND Ancestor; // rax

  Ancestor = GetAncestor(a2, 2u);
  CCDBurn::s_hwndWiz = Ancestor;
  if ( a3 )
    SetWindowSubclass(Ancestor, CCDBurn::_WizSubclassProc, 0LL, 0LL);
}
