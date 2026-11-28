/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingOperation@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180390B50
 * Callers:
 *     ?GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801351E0 (-GetRuntimeClassName@CPickerClosingOperation@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingOperation::GetRuntimeClassName(CPickerClosingOperation *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.PickerClosingOperation", 0x37u, runtimeName);
}
