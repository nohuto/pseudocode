/*
 * XREFs of ?_FilterHDROP@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A820
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180448DB8 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18044A300 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x18044AE9C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterHDROP(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  int v7; // ebx
  int DefaultEffect; // eax
  unsigned int v12; // eax

  v7 = a4 & 3;
  DefaultEffect = 0;
  if ( a6 )
  {
    v12 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(this, a4 & 3);
    DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v7, a4, v12);
    *a6 = DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(a5, v7, DefaultEffect, 1u, 2u, 0, 0, a7);
  return 0LL;
}
