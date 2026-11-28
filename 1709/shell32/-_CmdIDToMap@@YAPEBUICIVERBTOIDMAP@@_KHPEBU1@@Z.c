/*
 * XREFs of ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x1801AF508
 * Callers:
 *     ?GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180048BC0 (-GetCommandString@CDefFolderMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801AD1B8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x1801AD248 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801C7B80 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z @ 0x1801D0A90 (-_GetMenuHelpText@CDefView@@AEAAX_KPEAGI@Z.c)
 *     ?GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z @ 0x1801FD7B0 (-GetCommandString@CContextMenuExtensionImpl@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1801FDBD4 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1802BD040 (-GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180336990 (-GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x180337F78 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 *     ?GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x18042EFE0 (-GetCommandString@CCopyAsPathMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180432BD0 (-GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z.c)
 * Callees:
 *     <none>
 */

const struct ICIVERBTOIDMAP *__fastcall _CmdIDToMap(const WCHAR *pszStr1, int a2, const struct ICIVERBTOIDMAP *a3)
{
  const struct ICIVERBTOIDMAP *v3; // rbx
  int v5; // eax
  const CHAR *v7; // rdx

  v3 = a3;
  if ( (unsigned __int64)pszStr1 < 0x10000 )
  {
    v5 = *((_DWORD *)a3 + 4);
    while ( v5 != -1 )
    {
      if ( v5 == (_DWORD)pszStr1 )
        return v3;
      v5 = *((_DWORD *)v3 + 10);
      v3 = (const struct ICIVERBTOIDMAP *)((char *)v3 + 24);
    }
    return 0LL;
  }
  if ( a2 )
  {
    if ( *((_DWORD *)a3 + 4) != -1 )
    {
      while ( !*(_QWORD *)v3 || StrCmpICW(pszStr1, *(LPCWSTR *)v3) )
      {
        v3 = (const struct ICIVERBTOIDMAP *)((char *)v3 + 24);
        if ( *((_DWORD *)v3 + 4) == -1 )
          return 0LL;
      }
      return v3;
    }
  }
  else if ( *((_DWORD *)a3 + 4) != -1 )
  {
    while ( 1 )
    {
      v7 = (const CHAR *)*((_QWORD *)v3 + 1);
      if ( v7 )
      {
        if ( !StrCmpICA((LPCSTR)pszStr1, v7) )
          break;
      }
      v3 = (const struct ICIVERBTOIDMAP *)((char *)v3 + 24);
      if ( *((_DWORD *)v3 + 4) == -1 )
        return 0LL;
    }
    return v3;
  }
  return 0LL;
}
