/*
 * XREFs of SHRegGetValueW @ 0x1800CFA10
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18007D670 (memset_0.c)
 */

LSTATUS __stdcall SHRegGetValueW(
        HKEY hkey,
        LPCWSTR pszSubKey,
        LPCWSTR pszValue,
        SRRF srrfFlags,
        DWORD *pdwType,
        void *pvData,
        DWORD *pcbData)
{
  if ( pvData && pcbData && *pcbData && (srrfFlags & 0x20000000) != 0 )
    memset_0(pvData, 0, *pcbData);
  return -2147024769;
}
