/*
 * XREFs of sub_18013A028 @ 0x18013A028
 * Callers:
 *     sub_180139F24 @ 0x180139F24 (sub_180139F24.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_18013A028(HKEY a1)
{
  LSTATUS result; // eax
  HKEY hKey; // [rsp+60h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp+10h] BYREF

  hKey = a1;
  result = SHCreateSessionKey(131078LL, &hKey);
  if ( result >= 0 )
  {
    if ( !RegCreateKeyExW(hKey, L"DesktopSwitchCompleted", 0, 0LL, 1u, 0x20006u, 0LL, &phkResult, 0LL) )
      RegCloseKey(phkResult);
    return RegCloseKey(hKey);
  }
  return result;
}
