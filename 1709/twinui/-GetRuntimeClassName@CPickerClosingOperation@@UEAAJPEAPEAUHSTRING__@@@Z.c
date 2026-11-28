/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18035BAB0
 * Callers:
 *     ?GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180109DA0 (-GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingOperation::GetRuntimeClassName(CPickerClosingOperation *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.PickerClosingOperation", 0x37u, runtimeName);
}
