/*
 * XREFs of ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x1802302A4
 * Callers:
 *     ?AddPages@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x18022A7E0 (-AddPages@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x180237A10 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 */

HPROPSHEETPAGE __fastcall _CreatePropPageFromInfo(const struct CDBURN_WIZPAGE *a1, LPARAM a2)
{
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&constPropSheetPagePointer.dwFlags, 0, 0x64uLL);
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)*(unsigned __int16 *)a1;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)*((_QWORD *)a1 + 1);
  constPropSheetPagePointer.pszHeaderTitle = (LPCWSTR)*((unsigned __int16 *)a1 + 2);
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.lParam = a2;
  constPropSheetPagePointer.dwFlags = 4096;
  return CreatePropertySheetPageW(&constPropSheetPagePointer);
}
