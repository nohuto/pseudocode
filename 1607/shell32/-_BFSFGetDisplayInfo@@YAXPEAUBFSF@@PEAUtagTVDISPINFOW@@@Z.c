/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x1802F5B80
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802F6870 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800897C0 (SHMapPIDLToSystemImageListIndex.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F6774 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 */

void __fastcall _BFSFGetDisplayInfo(struct BFSF *a1, struct tagTVDISPINFOW *a2)
{
  const ITEMIDLIST *v4; // rax
  struct IBindCtx *v5; // r8
  int v6; // edi
  const struct _ITEMIDLIST_RELATIVE *v7; // rbp
  IShellFolder *v8; // rcx
  int piIndexSel[6]; // [rsp+58h] [rbp-20h] BYREF

  if ( (a2->item.mask & 0x63) != 0 )
  {
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               a1,
                               a2->item.hItem,
                               (const struct _ITEMIDLIST_RELATIVE *)a2->item.lParam);
    v6 = 0;
    v7 = (const struct _ITEMIDLIST_RELATIVE *)v4;
    if ( v4 )
    {
      v8 = (IShellFolder *)*((_QWORD *)a1 + 12);
      if ( v8 )
      {
        if ( (a2->item.mask & 0x22) != 0 )
        {
          a2->item.iImage = SHMapPIDLToSystemImageListIndex(v8, v4, piIndexSel);
          a2->item.iSelectedImage = piIndexSel[0];
        }
        if ( (a2->item.mask & 0x40) != 0 )
        {
          LOBYTE(v6) = (unsigned int)SHGetAttributesWithBindCtx(*((IShellFolder **)a1 + 12), v7, v5, 0x80000000) != 0;
          a2->item.cChildren = v6;
        }
        if ( (a2->item.mask & 1) != 0 )
          DisplayNameOfW(*((CControlPanelCategoryFolder **)a1 + 12), v7, 1LL, a2->item.pszText, a2->item.cchTextMax);
      }
    }
  }
}
