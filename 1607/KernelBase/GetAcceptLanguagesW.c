/*
 * XREFs of GetAcceptLanguagesW @ 0x180067960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall GetAcceptLanguagesW(LPWSTR pszLanguages, DWORD *pcchLanguages)
{
  return common_GetAcceptLanguages(pszLanguages);
}
