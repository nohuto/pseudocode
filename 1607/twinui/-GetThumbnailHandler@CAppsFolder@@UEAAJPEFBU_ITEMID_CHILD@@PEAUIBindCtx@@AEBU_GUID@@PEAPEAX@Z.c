/*
 * XREFs of ?GetThumbnailHandler@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064A74 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppsFolder::GetThumbnailHandler(
        IShellFolder *this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  int ThumbnailAndIconExtractor; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ThumbnailAndIconExtractor = CAppsFolder::_GetThumbnailAndIconExtractor(this - 3, a2, a3, a4, a5);
  v6 = ThumbnailAndIconExtractor;
  if ( ThumbnailAndIconExtractor < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x13E,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)ThumbnailAndIconExtractor,
      v8);
  return v6;
}
