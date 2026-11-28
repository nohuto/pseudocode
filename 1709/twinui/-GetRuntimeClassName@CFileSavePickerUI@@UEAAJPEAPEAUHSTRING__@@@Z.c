/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUI@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034BBB0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109420 (-GetRuntimeClassName@CFileSavePickerUI@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109430 (-GetRuntimeClassName@CFileSavePickerUI@@WCI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUI::GetRuntimeClassName(CFileSavePickerUI *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUI", 0x31u, runtimeName);
}
