/*
 * XREFs of SHRegSetUSValueW @ 0x1800C6390
 * Callers:
 *     <none>
 * Callees:
 *     SHRegWriteUSValueW @ 0x18001E310 (SHRegWriteUSValueW.c)
 *     SHRegCloseUSKey @ 0x18005E100 (SHRegCloseUSKey.c)
 *     SHRegCreateUSKeyW @ 0x180075FE0 (SHRegCreateUSKeyW.c)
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
