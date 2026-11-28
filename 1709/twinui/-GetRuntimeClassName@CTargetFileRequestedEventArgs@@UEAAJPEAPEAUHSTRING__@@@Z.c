/*
 * XREFs of ?GetRuntimeClassName@CTargetFileRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180360B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTargetFileRequestedEventArgs::GetRuntimeClassName(
        CTargetFileRequestedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.TargetFileRequestedEventArgs", 0x3Du, runtimeName);
}
