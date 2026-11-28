/*
 * XREFs of ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x18028FB44
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180290140 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180290044 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 */

void __fastcall _BFSFGetDisplayInfo(struct BFSF *a1, struct tagTVDISPINFOW *a2)
{
  const ITEMIDLIST *v4; // rax
  struct IBindCtx *v5; // r8
  int v6; // edi
  const ITEMIDLIST *v7; // rbp
  IShellFolder *v8; // rcx
  struct IShellFolder *v9; // rcx
  int piIndexSel[6]; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+10h] BYREF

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
          v9 = (struct IShellFolder *)*((_QWORD *)a1 + 12);
          v11 = 0;
          _GetAttributesFromFolderAndIDList(v9, v7, v5, 0x80000000, &v11);
          LOBYTE(v6) = v11 != 0;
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
