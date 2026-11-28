/*
 * XREFs of ?GetRuntimeClassName@CFileUpdateRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180399200
 * Callers:
 *     ?GetRuntimeClassName@CFileUpdateRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801353C0 (-GetRuntimeClassName@CFileUpdateRequest@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CFileUpdateRequest@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801353D0 (-GetRuntimeClassName@CFileUpdateRequest@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::GetRuntimeClassName(CFileUpdateRequest *this, HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Storage.Provider.FileUpdateRequest", 0x2Au, runtimeName);
}
