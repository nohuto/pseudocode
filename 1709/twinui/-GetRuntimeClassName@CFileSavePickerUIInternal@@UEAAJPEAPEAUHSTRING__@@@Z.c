/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034BBD0
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109440 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109450 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109460 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerUIInternal@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109470 (-GetRuntimeClassName@CFileSavePickerUIInternal@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerUIInternal::GetRuntimeClassName(
        CFileSavePickerUIInternal *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileSavePickerUIInternal", 0x39u, runtimeName);
}
