/*
 * XREFs of ?IsBlueFoldersEnabled@@YA_NXZ @ 0x1803FC220
 * Callers:
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x1803FBF3C (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool IsBlueFoldersEnabled(void)
{
  int v0; // ecx
  bool result; // al
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1805F50DC;
  if ( dword_1805F50DC )
  {
LABEL_7:
    result = 1;
    if ( v0 == 1 )
      return result;
    return 0;
  }
  v3 = 0;
  v2 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"BlueFolders",
         0x10010u,
         &v3,
         &v4,
         &v2) )
  {
    v0 = 2;
    dword_1805F50DC = 2;
    goto LABEL_7;
  }
  result = 1;
  if ( v4 == 1 )
  {
    dword_1805F50DC = 1;
    return result;
  }
  dword_1805F50DC = 2;
  return 0;
}
