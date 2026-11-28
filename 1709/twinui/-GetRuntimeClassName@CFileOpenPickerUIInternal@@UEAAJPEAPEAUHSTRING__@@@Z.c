/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034BB50
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109370 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109380 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109390 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WEA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801093A0 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WEA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerUIInternal::GetRuntimeClassName(
        CFileOpenPickerUIInternal *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.FileOpenPickerUIInternal", 0x39u, runtimeName);
}
