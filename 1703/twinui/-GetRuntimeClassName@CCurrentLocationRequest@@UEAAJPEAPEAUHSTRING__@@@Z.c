/*
 * XREFs of ?GetRuntimeClassName@CCurrentLocationRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180390AD0
 * Callers:
 *     ?GetRuntimeClassName@CCurrentLocationRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801351D0 (-GetRuntimeClassName@CCurrentLocationRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCurrentLocationRequest::GetRuntimeClassName(CCurrentLocationRequest *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Pickers.Provider.CurrentLocationRequest", 0x37u, runtimeName);
}
