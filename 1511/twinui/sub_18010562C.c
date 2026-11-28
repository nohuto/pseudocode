/*
 * XREFs of sub_18010562C @ 0x18010562C
 * Callers:
 *     sub_180105550 @ 0x180105550 (sub_180105550.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_18010562C(__int64 a1)
{
  LSTATUS result; // eax
  __int16 v3; // ax
  HKEY v4; // rcx
  DWORD pcbData; // [rsp+68h] [rbp+28h] BYREF
  unsigned int pvData; // [rsp+70h] [rbp+30h] BYREF
  HKEY hkey; // [rsp+78h] [rbp+38h] BYREF

  if ( RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Policies\\Microsoft\\Windows\\CurrentVersion\\QuietHours",
         0,
         0x20019u,
         &hkey) )
  {
    *(_BYTE *)(a1 + 140) = 0;
    result = RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\QuietHours",
               0,
               0x20019u,
               &hkey);
    if ( result )
      return result;
  }
  else
  {
    *(_BYTE *)(a1 + 140) = 1;
  }
  pcbData = 4;
  *(_BYTE *)(a1 + 141) = RegGetValueW(hkey, 0LL, L"Enable", 0x10u, 0LL, &pvData, &pcbData) || pvData;
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"EntryTime", 0x10u, 0LL, &pvData, &pcbData) || pvData >= 0x5A0 )
    *(_WORD *)(a1 + 160) = 0;
  else
    *(_WORD *)(a1 + 160) = pvData;
  pcbData = 4;
  if ( RegGetValueW(hkey, 0LL, L"ExitTime", 0x10u, 0LL, &pvData, &pcbData) || (v3 = pvData, pvData >= 0x5A0) )
    v3 = 360;
  v4 = hkey;
  *(_WORD *)(a1 + 162) = v3;
  pcbData = 4;
  *(_BYTE *)(a1 + 142) = RegGetValueW(v4, 0LL, L"AllowCalls", 0x10u, 0LL, &pvData, &pcbData) || pvData;
  return CloseHandle(hkey);
}
