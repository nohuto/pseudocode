/*
 * XREFs of SHRegCloseKeys @ 0x18050F61C
 * Callers:
 *     SHOpenPropSheetW @ 0x1802CCB20 (SHOpenPropSheetW.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x18044C178 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegCloseKeys(HKEY *a1, unsigned int a2)
{
  __int64 v3; // rdi
  LSTATUS result; // eax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      if ( *a1 )
      {
        result = RegCloseKey(*a1);
        *a1 = 0LL;
      }
      ++a1;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
