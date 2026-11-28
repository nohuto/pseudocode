/*
 * XREFs of ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18034BB90
 * Callers:
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x1801093B0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801093C0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801093D0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801093E0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801093F0 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109400 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WJI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109410 (-GetRuntimeClassName@CFileSavePickerActivatedEventArgs@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileSavePickerActivatedEventArgs::GetRuntimeClassName(
        CFileSavePickerActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.FileSavePickerActivatedEventArgs",
           0x44u,
           runtimeName);
}
