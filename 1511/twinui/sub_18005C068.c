/*
 * XREFs of sub_18005C068 @ 0x18005C068
 * Callers:
 *     sub_180111430 @ 0x180111430 (sub_180111430.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 * Callees:
 *     sub_18005C150 @ 0x18005C150 (sub_18005C150.c)
 */

__int64 __fastcall sub_18005C068(LPCWSTR lpSubKey, REGSAM samDesired, bool *a3, HKEY *a4)
{
  signed int v8; // ebx
  LSTATUS v9; // eax
  HKEY hKey[2]; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+90h] [rbp+18h] BYREF
  HKEY phkResult; // [rsp+98h] [rbp+20h] BYREF

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v8 = sub_18005C150(lpSubKey, hKey);
  if ( v8 >= 0 )
  {
    v9 = RegCreateKeyExW(hKey[0], lpSubKey, 0, 0LL, 1u, samDesired, 0LL, &phkResult, &dwDisposition);
    v8 = v9;
    if ( v9 > 0 )
      v8 = (unsigned __int16)v9 | 0x80070000;
    if ( v8 >= 0 )
    {
      if ( a4 )
        *a4 = phkResult;
      else
        RegCloseKey(phkResult);
      if ( a3 )
        *a3 = dwDisposition == 1;
    }
    RegCloseKey(hKey[0]);
  }
  return (unsigned int)v8;
}
