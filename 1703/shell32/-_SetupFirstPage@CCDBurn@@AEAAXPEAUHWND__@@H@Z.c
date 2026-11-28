/*
 * XREFs of ?_SetupFirstPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B69C4
 * Callers:
 *     ?_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B6CFC (-_StartEraseDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B7FE0 (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8A90 (-s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SetWindowSubclass @ 0x1800C55F8 (SetWindowSubclass.c)
 */

void __fastcall CCDBurn::_SetupFirstPage(CCDBurn *this, HWND a2, int a3)
{
  HWND Ancestor; // rax

  Ancestor = GetAncestor(a2, 2u);
  CCDBurn::s_hwndWiz = Ancestor;
  if ( a3 )
    SetWindowSubclass(Ancestor, CCDBurn::_WizSubclassProc, 0LL, 0LL);
}
