/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x180245C28
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180246510 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x180097410 (SHMapPIDLToSystemImageListIndex.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     DisplayNameOfW @ 0x1800A61C0 (DisplayNameOfW.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180246410 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 */

void __fastcall _BFSFGetDisplayInfo(struct BFSF *a1, struct tagTVDISPINFOW *a2)
{
  const ITEMIDLIST *v4; // rax
  struct IBindCtx *v5; // r8
  int v6; // edi
  const ITEMIDLIST *v7; // rbp
  IShellFolder *v8; // rcx
  int piIndexSel[6]; // [rsp+58h] [rbp-20h] BYREF

  if ( (a2->item.mask & 0x63) != 0 )
  {
    v4 = (const ITEMIDLIST *)_BFSFUpdateISHCache(
                               a1,
                               a2->item.hItem,
                               (const struct _ITEMIDLIST_RELATIVE *)a2->item.lParam);
    v6 = 0;
    v7 = v4;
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
          LOBYTE(v6) = (unsigned int)SHGetAttributesWithBindCtx(*((struct IShellFolder **)a1 + 12), v7, v5, 0x80000000) != 0;
          a2->item.cChildren = v6;
        }
        if ( (a2->item.mask & 1) != 0 )
          DisplayNameOfW(
            *((CControlPanelCategoryFolder **)a1 + 12),
            (const struct _ITEMID_CHILD *)v7,
            1LL,
            a2->item.pszText,
            a2->item.cchTextMax);
      }
    }
  }
}
