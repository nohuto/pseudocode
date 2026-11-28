/*
 * XREFs of sub_180145858 @ 0x180145858
 * Callers:
 *     sub_1800C0970 @ 0x1800C0970 (sub_1800C0970.c)
 *     sub_180587630 @ 0x180587630 (sub_180587630.c)
 *     sub_18058AF9C @ 0x18058AF9C (sub_18058AF9C.c)
 *     sub_18058B2E4 @ 0x18058B2E4 (sub_18058B2E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180145858(HKEY a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( !RegOpenKeyExW(a1, a2, 0, 1u, &hKey) )
  {
    RegCloseKey(hKey);
    return 1;
  }
  return v2;
}
