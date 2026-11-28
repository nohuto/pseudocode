/*
 * XREFs of SHValidateCmdID @ 0x1804F6EDC
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x1800110F0 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18007A570 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x180250BF0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1803AE5E0 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804B10B0 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804B5A00 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 *     ?GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z @ 0x180597070 (-GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1800111B8 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 */

_BOOL8 __fastcall SHValidateCmdID(const CHAR *a1, char a2, const struct ICIVERBTOIDMAP *a3)
{
  return _CmdIDToMap(a1, a2 & 4, a3) == 0LL;
}
