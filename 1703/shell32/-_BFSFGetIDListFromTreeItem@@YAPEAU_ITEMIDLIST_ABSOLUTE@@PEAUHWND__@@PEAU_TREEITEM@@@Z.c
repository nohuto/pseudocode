/*
 * XREFs of ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180245CF0
 * Callers:
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x18018C500 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802454EC (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180245DF0 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180246410 (-_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180246718 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x180246BA8 (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 * Callees:
 *     ILClone @ 0x18004F5C0 (ILClone.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

ITEMIDLIST *__fastcall _BFSFGetIDListFromTreeItem(HWND hWnd, struct _TREEITEM *a2)
{
  struct _TREEITEM *v2; // rax
  ITEMIDLIST *i; // rdi
  LPITEMIDLIST v6; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v8; // [rsp+28h] [rbp-40h]
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-18h]

  v2 = a2;
  if ( !a2 )
  {
    v2 = (struct _TREEITEM *)SendMessageW(hWnd, 0x110Au, 9uLL, 0LL);
    if ( !v2 )
      return 0LL;
  }
  LODWORD(lParam) = 20;
  v8 = (LPARAM)v2;
  if ( !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
    return 0LL;
  for ( i = ILClone(pidl); ; i = v6 )
  {
    v8 = SendMessageW(hWnd, 0x110Au, 3uLL, v8);
    if ( !v8 || !i || !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
      break;
    v6 = ILCombine(pidl, i);
    CoTaskMemFree(i);
  }
  return i;
}
