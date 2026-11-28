/*
 * XREFs of sub_180592EAC @ 0x180592EAC
 * Callers:
 *     sub_180592FD8 @ 0x180592FD8 (sub_180592FD8.c)
 * Callees:
 *     sub_1805D6F78 @ 0x1805D6F78 (sub_1805D6F78.c)
 */

LSTATUS __fastcall sub_180592EAC(HKEY a1, const WCHAR *a2, char a3, char a4)
{
  LSTATUS result; // eax
  bool v7; // sf
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = a1;
  result = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, 2u, &hKey);
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
  {
    if ( a3 )
    {
      sub_1805D6F78(hKey);
      sub_1805D6F78(hKey);
    }
    else if ( a4 )
    {
      RegDeleteKeyW(hKey, L"UserChoice");
    }
    else
    {
      SHDeleteValueW(hKey, L"UserChoice", L"ProgId");
      SHDeleteValueW(hKey, L"UserChoice", L"Hash");
    }
    return RegCloseKey(hKey);
  }
  return result;
}
