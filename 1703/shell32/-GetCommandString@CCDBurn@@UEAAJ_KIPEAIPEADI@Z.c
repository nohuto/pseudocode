/*
 * XREFs of ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z @ 0x1801AAF20
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z @ 0x1801ACBC0 (-SHMapCmdIDToVerb@@YAJ_KIPEBUICIVERBTOIDMAP@@PEADI@Z.c)
 */

int __fastcall CCDBurn::GetCommandString(
        CCDBurn *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 || a3 == 4 )
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_180527810, a5, a6);
  else
    return -2147467263;
}
