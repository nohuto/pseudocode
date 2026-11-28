/*
 * XREFs of ?GetCommandString@StartPinUnpinContextMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x180565D30
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x180076BA8 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 *     ?_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z @ 0x180076C34 (-_CmdIDToMap@@YAPEBUICIVERBTOIDMAP@@_KHPEBU1@@Z.c)
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1802852D8 (-SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::GetCommandString(
        StartPinUnpinContextMenu *this,
        const CHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  unsigned int v6; // ecx

  v6 = -2147467263;
  switch ( a3 )
  {
    case 0:
      return (unsigned int)SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805DBC08, a5, a6);
    case 1:
      return (unsigned int)SHMapCmdIDToHelpText(
                             a2,
                             a3,
                             g_hinst,
                             (const struct ICIVERBTOIDMAP *)&off_1805DBC08,
                             (WCHAR *)a5,
                             a6);
    case 2:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805DBC08) == 0LL;
    case 4:
      return (unsigned int)SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1805DBC08, a5, a6);
    case 5:
      return (unsigned int)SHMapCmdIDToHelpText(
                             a2,
                             a3,
                             g_hinst,
                             (const struct ICIVERBTOIDMAP *)&off_1805DBC08,
                             (WCHAR *)a5,
                             a6);
    case 6:
      return _CmdIDToMap(a2, a3 & 4, (const struct ICIVERBTOIDMAP *)&off_1805DBC08) == 0LL;
  }
  return v6;
}
