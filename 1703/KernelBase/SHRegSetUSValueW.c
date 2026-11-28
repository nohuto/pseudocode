/*
 * XREFs of SHRegSetUSValueW @ 0x1800C35F0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegCloseUSKey @ 0x18000E610 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyW @ 0x180010B50 (SHRegCreateUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x18006B180 (SHRegWriteUSValueW.c)
 */

LSTATUS __stdcall SHRegSetUSValueW(
        LPCWSTR pwzSubKey,
        LPCWSTR pwzValue,
        DWORD dwType,
        const void *pvData,
        DWORD cbData,
        DWORD dwFlags)
{
  LSTATUS v9; // ebx
  HUSKEY hUSKey; // [rsp+30h] [rbp-18h] BYREF

  v9 = SHRegCreateUSKeyW(pwzSubKey, 3u, 0LL, &hUSKey, dwFlags);
  if ( !v9 )
  {
    v9 = SHRegWriteUSValueW(hUSKey, pwzValue, dwType, pvData, cbData, dwFlags);
    SHRegCloseUSKey(hUSKey);
  }
  return v9;
}
