/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18046BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18046B970 (-_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ParseRelativeNameFromParentIDList @ 0x1804F1B48 (ParseRelativeNameFromParentIDList.c)
 */

__int64 __fastcall CNetFolderViewCB::_OnOpenRemotePrinters(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *pv; // [rsp+30h] [rbp+8h]

  v4 = ParseRelativeNameFromParentIDList((struct _ITEMIDLIST_ABSOLUTE *)this[10].lpVtbl[6].QueryInterface);
  if ( v4 >= 0 )
  {
    v4 = CBaseShellFolderViewCB::_BrowseObject((IUnknown **)this, pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
