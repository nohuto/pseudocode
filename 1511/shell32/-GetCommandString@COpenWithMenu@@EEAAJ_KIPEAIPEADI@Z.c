/*
 * XREFs of ?GetCommandString@COpenWithMenu@@EEAAJ_KIPEAIPEADI@Z @ 0x1800110F0
 * Callers:
 *     HDXA_GetCommandString @ 0x1800C94E4 (HDXA_GetCommandString.c)
 * Callees:
 *     SHMapCmdIDToVerb @ 0x180011148 (SHMapCmdIDToVerb.c)
 *     ?_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z @ 0x1803BE3E0 (-_GetHelpText@COpenWithMenu@@IEAAJIIPEADI@Z.c)
 */

int __fastcall COpenWithMenu::GetCommandString(
        COpenWithMenu *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 )
    return SHMapCmdIDToVerb(a2, a3, &off_1805EC420, a5, a6);
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
      return SHValidateCmdID(a2, a3, &off_1805EC420, a4);
    if ( a3 == 4 )
      return SHMapCmdIDToVerb(a2, a3, &off_1805EC420, a5, a6);
    if ( a3 != 5 )
    {
      if ( a3 != 6 )
        return -2147467263;
      return SHValidateCmdID(a2, a3, &off_1805EC420, a4);
    }
  }
  return COpenWithMenu::_GetHelpText(this, a2, a3, a5, a6);
}
