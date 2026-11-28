/*
 * XREFs of ?IsBlueFoldersEnabled@@YA_NXZ @ 0x180465BF0
 * Callers:
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x18021B2B8 (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x180465970 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 IsBlueFoldersEnabled(void)
{
  int v0; // ecx
  __int64 result; // rax
  DWORD v2; // [rsp+40h] [rbp-28h] BYREF
  DWORD v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_18070F374;
  if ( dword_18070F374 )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
  }
  v2 = 0;
  v3 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"BlueFolders",
         0x10010u,
         &v2,
         &v4,
         &v3) )
  {
    v0 = 2;
    dword_18070F374 = 2;
    goto LABEL_7;
  }
  result = 1LL;
  if ( v4 == 1 )
  {
    dword_18070F374 = 1;
    return result;
  }
  dword_18070F374 = 2;
  return 0LL;
}
