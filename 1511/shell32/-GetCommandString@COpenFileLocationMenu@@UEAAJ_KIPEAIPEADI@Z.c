/*
 * XREFs of ?GetCommandString@COpenFileLocationMenu@@UEAAJ_KIPEAIPEADI@Z @ 0x1803AE5E0
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x180011148 (SHMapCmdIDToVerb.c)
 */

__int64 __fastcall COpenFileLocationMenu::GetCommandString(
        COpenFileLocationMenu *this,
        const CHAR *a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( a3 )
  {
    if ( a3 == 1 )
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, &off_18068CF78, a5, a6);
    if ( a3 == 2 )
      return SHValidateCmdID(a2, a3, &off_18068CF78, a4);
    if ( a3 != 4 )
    {
      if ( a3 != 5 )
      {
        if ( a3 != 6 )
          return 2147500033LL;
        return SHValidateCmdID(a2, a3, &off_18068CF78, a4);
      }
      return SHMapCmdIDToHelpText(a2, a3, g_hinst, &off_18068CF78, a5, a6);
    }
  }
  return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_18068CF78, (unsigned __int16 *)a5, a6);
}
