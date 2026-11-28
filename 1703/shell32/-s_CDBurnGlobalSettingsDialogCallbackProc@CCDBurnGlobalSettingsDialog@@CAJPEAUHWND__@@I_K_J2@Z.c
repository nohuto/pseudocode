/*
 * XREFs of ?s_CDBurnGlobalSettingsDialogCallbackProc@CCDBurnGlobalSettingsDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1802D6CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z @ 0x1802D6AC4 (-_OnDialogCreated@CCDBurnGlobalSettingsDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z @ 0x1802D6B94 (-_OnOkClicked@CCDBurnGlobalSettingsDialog@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CCDBurnGlobalSettingsDialog::s_CDBurnGlobalSettingsDialogCallbackProc(
        HWND a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        CCDBurnGlobalSettingsDialog *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( (_DWORD)a2 )
  {
    if ( (_DWORD)a2 == 2 && a3 == 1 )
      return (unsigned int)CCDBurnGlobalSettingsDialog::_OnOkClicked(a5, a1);
  }
  else
  {
    CCDBurnGlobalSettingsDialog::_OnDialogCreated((DirectUI::Element **)a5, a2);
  }
  return v5;
}
