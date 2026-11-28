/*
 * XREFs of ?IsBlueFoldersEnabled@@YA_NXZ @ 0x18015570C
 * Callers:
 *     ?GetFolderIconId@CFSFolder@@IEAA?AW4SHSTOCKICONID@@XZ @ 0x180173598 (-GetFolderIconId@CFSFolder@@IEAA-AW4SHSTOCKICONID@@XZ.c)
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x180486638 (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 IsBlueFoldersEnabled(void)
{
  int v0; // ecx
  __int64 result; // rax
  DWORD pcbData; // [rsp+40h] [rbp-28h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-24h] BYREF
  int pvData; // [rsp+48h] [rbp-20h] BYREF

  v0 = dword_1806BCC78;
  if ( dword_1806BCC78 )
  {
LABEL_2:
    result = 1LL;
    if ( v0 == 1 )
      return result;
    return 0LL;
  }
  pdwType = 0;
  pcbData = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"BlueFolders",
         0x10010u,
         &pdwType,
         &pvData,
         &pcbData) )
  {
    v0 = 2;
    dword_1806BCC78 = 2;
    goto LABEL_2;
  }
  result = 1LL;
  if ( pvData == 1 )
  {
    dword_1806BCC78 = 1;
    return result;
  }
  dword_1806BCC78 = 2;
  return 0LL;
}
