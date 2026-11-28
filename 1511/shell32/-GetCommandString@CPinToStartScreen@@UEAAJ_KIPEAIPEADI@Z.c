/*
 * XREFs of ?GetCommandString@CPinToStartScreen@@UEAAJ_KIPEAIPEADI@Z @ 0x180597070
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x180011148 (SHMapCmdIDToVerb.c)
 *     SHMapCmdIDToHelpText @ 0x1804F6D80 (SHMapCmdIDToHelpText.c)
 *     SHValidateCmdID @ 0x1804F6EDC (SHValidateCmdID.c)
 */

__int64 __fastcall CPinToStartScreen::GetCommandString(
        CPinToStartScreen *this,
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
      return (unsigned int)SHMapCmdIDToVerb(
                             a2,
                             a3,
                             (const struct ICIVERBTOIDMAP *)&off_1806ADE30,
                             (unsigned __int16 *)a5,
                             a6);
    case 1:
      return (unsigned int)SHMapCmdIDToHelpText(
                             a2,
                             a3,
                             g_hinst,
                             (const struct ICIVERBTOIDMAP *)&off_1806ADE30,
                             (WCHAR *)a5,
                             a6);
    case 2:
      return SHValidateCmdID(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806ADE30);
    case 4:
      return (unsigned int)SHMapCmdIDToVerb(
                             a2,
                             a3,
                             (const struct ICIVERBTOIDMAP *)&off_1806ADE30,
                             (unsigned __int16 *)a5,
                             a6);
    case 5:
      return (unsigned int)SHMapCmdIDToHelpText(
                             a2,
                             a3,
                             g_hinst,
                             (const struct ICIVERBTOIDMAP *)&off_1806ADE30,
                             (WCHAR *)a5,
                             a6);
    case 6:
      return SHValidateCmdID(a2, a3, (const struct ICIVERBTOIDMAP *)&off_1806ADE30);
  }
  return v6;
}
