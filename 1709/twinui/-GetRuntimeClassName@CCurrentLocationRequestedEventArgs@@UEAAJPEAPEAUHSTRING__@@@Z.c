/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18035BA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequestedEventArgs::GetRuntimeClassName(
        CCurrentLocationRequestedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.CurrentLocationRequestedEventArgs", 0x42u, runtimeName);
}
