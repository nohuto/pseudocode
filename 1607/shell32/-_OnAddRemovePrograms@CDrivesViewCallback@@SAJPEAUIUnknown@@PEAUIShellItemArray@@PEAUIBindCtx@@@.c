/*
 * XREFs of ?_OnAddRemovePrograms@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465B80
 * Callers:
 *     ?_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180465C00 (-_OnAddRemoveProgramsPunkSite@CDrivesViewCallback@@SAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIB.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x18046570C (-_BrowseObject@CBaseShellFolderViewCB@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 */

__int64 __fastcall CDrivesViewCallback::_OnAddRemovePrograms(
        struct IUnknown *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  HRESULT v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGetKnownFolderIDList(&FOLDERID_ChangeRemovePrograms, 0, 0LL, &ppidl);
  if ( v4 >= 0 )
  {
    CBaseShellFolderViewCB::_BrowseObject((IUnknown **)this, (const struct _ITEMIDLIST_ABSOLUTE *)ppidl, 0);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
