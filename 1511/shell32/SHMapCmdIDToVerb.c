/*
 * XREFs of SHMapCmdIDToVerb @ 0x180011148
 * Callers:
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x1800110F0 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z @ 0x18021A420 (-_GetCommandString@CDefView@@AEAAJ_KPEAGI@Z.c)
 *     ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z @ 0x18022C0F0 (-GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x180250BF0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1802F1710 (-GetCommandString@CMergedFldrContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1803AE5E0 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804107A0 (-GetCommandString@CNullSpaceContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804B10B0 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804B5A00 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     HandleStandardDFM @ 0x1804F6C40 (HandleStandardDFM.c)
 *     ?GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z @ 0x180597070 (-GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1800111B8 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180123F3C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 */

__int64 __fastcall SHMapCmdIDToVerb(
        const CHAR *a1,
        char a2,
        const struct ICIVERBTOIDMAP *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // ebx
  const struct ICIVERBTOIDMAP *v7; // rax
  int v8; // edi
  const unsigned __int16 *v9; // r8
  const char *v11; // r8

  v6 = a2 & 4;
  v7 = _CmdIDToMap(a1, v6, a3);
  v8 = 0;
  if ( v6 )
  {
    if ( v7 && (v9 = *(const unsigned __int16 **)v7) != 0LL )
      v8 = 1;
    else
      v9 = &pvParam;
    StringCchCopyW(a4, a5, v9);
  }
  else
  {
    if ( v7 && (v11 = (const char *)*((_QWORD *)v7 + 1)) != 0LL )
      v8 = 1;
    else
      v11 = byte_18061876A;
    StringCchCopyA((char *)a4, a5, v11);
  }
  return v8 == 0 ? 0x80004005 : 0;
}
