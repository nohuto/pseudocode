/*
 * XREFs of ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180380800
 * Callers:
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x180134760 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@W7EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180134770 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180134780 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180134790 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801347A0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801347B0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WIA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801347C0 (-GetRuntimeClassName@CFileOpenPickerActivatedEventArgs@@WII@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileOpenPickerActivatedEventArgs::GetRuntimeClassName(
        CFileOpenPickerActivatedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Activation.FileOpenPickerActivatedEventArgs",
           0x44u,
           runtimeName);
}
