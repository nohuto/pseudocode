/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerUIInternal@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180380840
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801347F0 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180134800 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180134810 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180134820 (-GetRuntimeClassName@CFileOpenPickerUIInternal@@WDI@EAAJPEAPEAUHSTRING__@@@Z.c)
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
