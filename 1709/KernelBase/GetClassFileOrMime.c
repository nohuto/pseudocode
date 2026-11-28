/*
 * XREFs of GetClassFileOrMime @ 0x1800EC990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall GetClassFileOrMime(
        LPBC pBC,
        LPCWSTR szFilename,
        LPVOID pBuffer,
        DWORD cbSize,
        LPCWSTR szMime,
        DWORD dwReserved,
        CLSID *pclsid)
{
  if ( pclsid )
  {
    *(_QWORD *)&pclsid->Data1 = 0LL;
    *(_QWORD *)pclsid->Data4 = 0LL;
  }
  return -2147024769;
}
