/*
 * XREFs of ?GetRuntimeClassName@CPickerClosingEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180390B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerClosingEventArgs::GetRuntimeClassName(CPickerClosingEventArgs *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.PickerClosingEventArgs", 0x37u, runtimeName);
}
