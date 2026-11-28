/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequestedEventArgs@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180363930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequestedEventArgs::GetRuntimeClassName(
        CFileUpdateRequestedEventArgs *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Provider.FileUpdateRequestedEventArgs", 0x35u, runtimeName);
}
