/*
 * XREFs of ?GetCommandString@CCDBurn@@UEAAJ_KIPEAIPEADI@Z @ 0x18022C0F0
 * Callers:
 *     <none>
 * Callees:
 *     SHMapCmdIDToVerb @ 0x180011148 (SHMapCmdIDToVerb.c)
 */

__int64 __fastcall CCDBurn::GetCommandString(
        CCDBurn *this,
        const CHAR *a2,
        int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  if ( !a3 || a3 == 4 )
    return SHMapCmdIDToVerb(a2, a3, (const struct ICIVERBTOIDMAP *)&off_18067AF50, (unsigned __int16 *)a5, a6);
  else
    return 2147500033LL;
}
