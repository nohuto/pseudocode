/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180465AC0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E7AD0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E7AE0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E7AF0 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801E7B00 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUIInternal::GetRuntimeClassName(CFileSavePickerUIInternal *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Pickers.Provider.FileSavePickerUIInternal", 0x39u, a2);
}
