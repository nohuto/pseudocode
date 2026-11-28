/*
 * XREFs of ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x180018F20
 * Callers:
 *     HDXA_GetCommandString @ 0x180078168 (HDXA_GetCommandString.c)
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180076BA8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180076C34 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803CD550 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 */

int __fastcall COpenWithMenu::GetCommandString(
        COpenWithMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  int v6; // ebx

  v6 = 0;
  if ( !a3 )
    return SHMapCmdIDToVerb((unsigned __int64)a2, a3, (const struct ICIVERBTOIDMAP *)&off_18058C108, a5, a6);
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
LABEL_9:
      LOBYTE(v6) = _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_18058C108) == 0LL;
      return v6;
    }
    if ( a3 == 4 )
      return SHMapCmdIDToVerb((unsigned __int64)a2, a3, (const struct ICIVERBTOIDMAP *)&off_18058C108, a5, a6);
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return -2147467263;
      goto LABEL_9;
    }
  }
  return COpenWithMenu::_GetHelpText(this, (unsigned int)a2, a3, a5, a6);
}
