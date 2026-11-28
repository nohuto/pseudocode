/*
 * XREFs of ExtractIconExW @ 0x1800C2400
 * Callers:
 *     ExtractIconExA @ 0x180222C60 (ExtractIconExA.c)
 *     PutIconsInList @ 0x1802259AC (PutIconsInList.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x180325C70 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?_SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x180372734 (-_SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1804BF458 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804BFAFC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x1805A4990 (-Extract@CStartMenuFolderThumbnailProvider@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800C2554 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  UINT result; // eax
  HICON *v9; // rax
  signed __int64 v10; // rcx
  __int64 v11; // r8
  HICON phicon[2]; // [rsp+50h] [rbp-68h] BYREF

  result = 0;
  if ( nIconIndex != -1 )
  {
    if ( phiconLarge )
    {
      if ( phiconSmall && nIcons == 1 )
      {
        *(_OWORD *)phicon = 0LL;
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        GetSystemMetrics(12);
        GetSystemMetrics(11);
        result = SHPrivateExtractIcons(lpszFile, phicon, 0LL, 2u, 0, 0);
        *phiconLarge = phicon[0];
        *phiconSmall = phicon[1];
        return result;
      }
      GetSystemMetrics(12);
      GetSystemMetrics(11);
      result = SHPrivateExtractIcons(lpszFile, phiconLarge, 0LL, nIcons, 0, 0);
      goto LABEL_8;
    }
    if ( phiconSmall )
    {
LABEL_8:
      if ( phiconSmall )
      {
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        return SHPrivateExtractIcons(lpszFile, phiconSmall, 0LL, nIcons, 0, 0);
      }
      return result;
    }
  }
  if ( nIcons )
  {
    v9 = phiconSmall;
    v10 = (char *)phiconLarge - (char *)phiconSmall;
    v11 = nIcons;
    do
    {
      if ( phiconLarge )
        *(HICON *)((char *)v9 + v10) = 0LL;
      if ( phiconSmall )
        *v9 = 0LL;
      ++v9;
      --v11;
    }
    while ( v11 );
  }
  return PrivateExtractIconsW(lpszFile, 0, 0, 0, 0LL, 0LL, 0, 0);
}
