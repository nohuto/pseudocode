/*
 * XREFs of CoInternetCombineUrlEx @ 0x1800E29D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CoInternetCombineUrlEx(
        IUri *pBaseUri,
        LPCWSTR pwzRelativeUrl,
        DWORD dwCombineFlags,
        IUri **ppCombinedUri,
        DWORD_PTR dwReserved)
{
  if ( ppCombinedUri )
    *ppCombinedUri = 0LL;
  return ppCombinedUri != 0LL ? -2147024882 : -2147467261;
}
