/*
 * XREFs of ?_CreatePropPageFromInfo@@YAPEAU_PSP@@PEBUCDBURN_WIZPAGE@@_J@Z @ 0x1801AF804
 * Callers:
 *     ?AddPages@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1801A9280 (-AddPages@CBurnAudioCDExtension@@UEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B6A9C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     CreatePropertySheetPageW @ 0x1804B33A0 (CreatePropertySheetPageW.c)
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
