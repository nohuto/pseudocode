/*
 * XREFs of sub_1802B0C98 @ 0x1802B0C98
 * Callers:
 *     sub_1802B0A60 @ 0x1802B0A60 (sub_1802B0A60.c)
 *     sub_1802B0D0C @ 0x1802B0D0C (sub_1802B0D0C.c)
 * Callees:
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 */

__int64 __fastcall sub_1802B0C98(HWND hWnd, void **ppv)
{
  int v4; // ebx
  PCWSTR pszItem; // [rsp+50h] [rbp+18h] BYREF

  pszItem = 0LL;
  CoTaskMemFree(0LL);
  v4 = sub_1800B1B94(hWnd, (LPWSTR *)&pszItem);
  if ( v4 >= 0 )
    v4 = SHCreateItemInKnownFolder(&kfid, 0, pszItem, &stru_1805F5EB8, ppv);
  CoTaskMemFree((LPVOID)pszItem);
  return (unsigned int)v4;
}
