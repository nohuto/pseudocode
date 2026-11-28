/*
 * XREFs of ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x1802399D8
 * Callers:
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180239390 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239590 (-s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239840 (-s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_EarlyExitDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239980 (-s_EarlyExitDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239A20 (-s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239AE0 (-s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239B30 (-s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239BE0 (-s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239CC0 (-s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180239D10 (-s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

struct CCDBurn *__fastcall CCDBurn::s_GetCDBurn(HWND a1, int a2, __int64 a3)
{
  if ( a2 != 272 )
    return (struct CCDBurn *)GetWindowLongPtrW(a1, -21);
  SetWindowLongPtrW(a1, -21, *(_QWORD *)(a3 + 48));
  return *(struct CCDBurn **)(a3 + 48);
}
