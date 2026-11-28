/*
 * XREFs of ?s_GetCDBurn@CCDBurn@@CAPEAV1@PEAUHWND__@@I_J@Z @ 0x18027A6E8
 * Callers:
 *     ?_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18027A080 (-_WizSubclassProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A2D0 (-s_ChangeFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A580 (-s_DoneDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_EarlyExitDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A690 (-s_EarlyExitDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A730 (-s_HDFullDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A7F0 (-s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A840 (-s_NoFilesDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A8F0 (-s_ProgressDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027A9D0 (-s_StartEraseDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18027AA20 (-s_WaitForMediaDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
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
