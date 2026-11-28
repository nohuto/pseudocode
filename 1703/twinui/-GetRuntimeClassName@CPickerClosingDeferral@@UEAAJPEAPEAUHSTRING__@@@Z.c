/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingDeferral@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180390B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingDeferral::GetRuntimeClassName(CPickerClosingDeferral *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.PickerClosingDeferral", 0x36u, runtimeName);
}
