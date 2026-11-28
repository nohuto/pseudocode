/*
 * XREFs of ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802852D8
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1800F47C0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180154510 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18017EE40 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x180191594 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x18028B458 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1802AF240 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803CD550 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1803DDF80 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1804B7E20 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@StartPinUnpinContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180565D30 (-GetCommandString@StartPinUnpinContextMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180076C34 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180076D90 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHMapCmdIDToHelpText(
        const CHAR *a1,
        char a2,
        HINSTANCE a3,
        const struct ICIVERBTOIDMAP *a4,
        WCHAR *lpBuffer,
        int cchBufferMax)
{
  int v7; // ebp
  unsigned int v8; // ebx
  const struct ICIVERBTOIDMAP *v9; // rax
  UINT v10; // edx
  int StringW; // eax

  v7 = a2 & 4;
  v8 = -2147467259;
  v9 = _CmdIDToMap(a1, v7, a4);
  if ( v9 )
  {
    v10 = *((_DWORD *)v9 + 5);
    if ( v10 )
    {
      if ( v7 )
        StringW = LoadStringW(a3, v10, lpBuffer, cchBufferMax);
      else
        StringW = LoadStringA(a3, v10, (LPSTR)lpBuffer, cchBufferMax);
      if ( StringW )
        return 0;
      v8 = -2147024882;
    }
  }
  if ( v7 )
    StringCchCopyW((char *)lpBuffer, (unsigned int)cchBufferMax, (char *)&pszPath);
  else
    StringCchCopyA((char *)lpBuffer, (unsigned int)cchBufferMax, byte_1805FF298);
  return v8;
}
