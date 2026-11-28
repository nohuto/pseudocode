/*
 * XREFs of ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180448DB8 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x18044A300 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x18044AE9C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterHIDA(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  int DefaultEffect; // ebp
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax

  DefaultEffect = 0;
  v11 = a4 & *((_DWORD *)this + 34);
  if ( v11 )
  {
    if ( a6 )
    {
      if ( *((_DWORD *)this + 33)
        || (*((_BYTE *)this + 80) & 1) == 0
        || (v12 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(this, a4),
            !CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 3, a4, v12)) )
      {
        if ( (v11 & 3) != 0 )
          v13 = CFSDropTarget::_FilesystemAdjustedDefaultEffect(this, v11);
        else
          v13 = 4;
        DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v11, a4, v13);
        *a6 = DefaultEffect;
      }
    }
    CFSDropTarget::_AddVerbs(a5, v11, DefaultEffect, 1u, 2u, 3u, 0, a7);
  }
  return 0LL;
}
