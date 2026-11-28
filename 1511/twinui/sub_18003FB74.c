/*
 * XREFs of sub_18003FB74 @ 0x18003FB74
 * Callers:
 *     sub_18003FB40 @ 0x18003FB40 (sub_18003FB40.c)
 *     sub_180525640 @ 0x180525640 (sub_180525640.c)
 * Callees:
 *     <none>
 */

unsigned __int32 __fastcall sub_18003FB74(__int64 a1, HKEY a2, const WCHAR *a3, const BYTE *lpData, DWORD cbData)
{
  unsigned __int32 result; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  result = RegSetValueExW(a2, a3, 0, 3u, lpData, cbData);
  if ( result )
    return sub_1801EEA90(
             retaddr,
             75LL,
             "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopregistryhelpers.cpp",
             result);
  return result;
}
