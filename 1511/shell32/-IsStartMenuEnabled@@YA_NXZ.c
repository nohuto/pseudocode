/*
 * XREFs of ?IsStartMenuEnabled@@YA_NXZ @ 0x1800D4D20
 * Callers:
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x1800F7DF0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x18010E310 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x1802DD8A0 (-Draw@CItemThumbnail@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z @ 0x1803EBCA0 (-Start@CETWListenerSSO@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804C5BDC (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A577C (-_AssocCreateItem@-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@IEAAJPEFBU_ITEMID_C.c)
 * Callees:
 *     ?QueryStartMenuUserSetting@@YA_NXZ @ 0x1800D4D60 (-QueryStartMenuUserSetting@@YA_NXZ.c)
 */

_BOOL8 IsStartMenuEnabled(void)
{
  int v0; // ecx
  _BOOL8 result; // rax

  v0 = dword_18070CCB4;
  if ( dword_18070CCB4 )
    return v0 == 1;
  if ( !QueryStartMenuUserSetting() )
  {
    v0 = 2;
    dword_18070CCB4 = 2;
    return v0 == 1;
  }
  result = 1LL;
  dword_18070CCB4 = 1;
  return result;
}
