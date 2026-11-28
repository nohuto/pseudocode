/*
 * XREFs of common_GetAcceptLanguages @ 0x180069FFC
 * Callers:
 *     GetAcceptLanguagesW @ 0x180069FF0 (GetAcceptLanguagesW.c)
 *     GetAcceptLanguagesA @ 0x1800A1300 (GetAcceptLanguagesA.c)
 * Callees:
 *     GetLastError @ 0x180019380 (GetLastError.c)
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     GetUserDefaultLocaleName @ 0x1800337A0 (GetUserDefaultLocaleName.c)
 *     RegDeleteValueA @ 0x180054D00 (RegDeleteValueA.c)
 */

__int64 __fastcall common_GetAcceptLanguages(LPWSTR lpLocaleName, int *a2)
{
  int v4; // ebp
  int LastError; // ebx
  LSTATUS ValueW; // eax
  int UserDefaultLocaleName; // eax
  DWORD pcbData; // [rsp+68h] [rbp+10h] BYREF
  HKEY hkey; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0;
  if ( !a2 )
    return 2147942487LL;
  if ( lpLocaleName && *a2 )
    *lpLocaleName = 0;
  LastError = RegOpenKeyExInternalA(
                HKEY_CURRENT_USER,
                "Software\\Microsoft\\Internet Explorer\\International",
                0,
                1u,
                (__int64)&hkey,
                0LL);
  if ( !LastError )
  {
    pcbData = 2 * *a2;
    ValueW = RegGetValueW(hkey, 0LL, L"AcceptLanguage", 2u, 0LL, lpLocaleName, &pcbData);
    LastError = ValueW;
    if ( ValueW )
    {
      if ( ValueW == 1630 )
      {
        RegDeleteValueA(hkey, "AcceptLanguage");
        LastError = 3;
      }
    }
    else
    {
      *a2 = (pcbData >> 1) - 1;
      if ( lpLocaleName && !*lpLocaleName )
        v4 = 1;
    }
    RegCloseKey(hkey);
  }
  if ( (unsigned int)(LastError - 2) <= 1 )
  {
    if ( lpLocaleName )
    {
      UserDefaultLocaleName = GetUserDefaultLocaleName(lpLocaleName, *a2);
      if ( UserDefaultLocaleName )
      {
        LastError = 0;
        *a2 = UserDefaultLocaleName - 1;
      }
      else
      {
        *a2 = 0;
        LastError = GetLastError();
      }
    }
    else
    {
      *a2 = 85;
    }
  }
  if ( v4 )
    return 1LL;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return (unsigned int)LastError;
}
