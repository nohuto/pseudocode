/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803808A0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801348A0 (-GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801348B0 (-GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUI::GetRuntimeClassName(CFileSavePickerUI *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUI", 0x31u, runtimeName);
}
