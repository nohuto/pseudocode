/*
 * XREFs of ?_OnOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18049ACB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z @ 0x1802D19F0 (-ParseRelativeNameFromParentIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIBindCtx@@PEAPEAU1@@Z.c)
 *     ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18046570C (-_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

__int64 __fastcall CNetFolderViewCB::_OnOpenRemotePrinters(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v4; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v4 = ParseRelativeNameFromParentIDList(
         (const ITEMIDLIST *)this[10].lpVtbl[6].QueryInterface,
         (const unsigned __int16 *)a2,
         a3,
         (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( v4 >= 0 )
  {
    v4 = CBaseShellFolderViewCB::_BrowseObject((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 1u);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v4;
}
