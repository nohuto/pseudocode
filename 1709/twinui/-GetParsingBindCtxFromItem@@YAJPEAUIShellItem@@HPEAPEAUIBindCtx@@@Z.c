/*
 * XREFs of ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x18036A328
 * Callers:
 *     ?_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x18036E660 (-_MapFolderToPreferredLocation@CPickerController@@IEAAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18036A1B8 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180474A04 (GetParentAndChildIDListFromItem.c)
 */

__int64 __fastcall GetParsingBindCtxFromItem(IShellItem *psi, const _GUID *ppbcParse, IBindCtx **a3)
{
  int ParentAndChildIDListFromItem; // ebx
  int v5; // r8d
  IShellFolder2 *psf2; // [rsp+40h] [rbp+18h] BYREF
  _ITEMID_CHILD *pidlChild; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(psi, ppbcParse, (void **)&psf2, &pidlChild);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = GetParsingBindCtx(psf2, pidlChild, v5, a3);
    psf2->Release(psf2);
    ILFree(&pidlChild->_ITEMIDLIST_RELATIVE);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
