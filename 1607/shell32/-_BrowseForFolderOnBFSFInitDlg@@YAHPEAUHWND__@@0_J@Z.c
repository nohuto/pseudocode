/*
 * XREFs of ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802F6A80
 * Callers:
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802F6870 (-_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18002A240 (Shell_GetImageLists.c)
 *     SHCloneSpecialIDList @ 0x1800919A0 (SHCloneSpecialIDList.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ResourceCStrToStrW @ 0x18011B644 (ResourceCStrToStrW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z @ 0x1802F50EC (-AdjustDlgCaptionForFlags@@YAXPEAUHWND__@@I@Z.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x1802F5174 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?SetupTreeControlVisuals@@YAXPEAUHWND__@@@Z @ 0x1802F5908 (-SetupTreeControlVisuals@@YAXPEAUHWND__@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1802F59E4 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x1802F5C50 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1802F614C (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 */

__int64 __fastcall _BrowseForFolderOnBFSFInitDlg(HWND hWnd, HWND a2, LONG_PTR a3)
{
  HWND v3; // r14
  LONG_PTR v4; // rdi
  const WCHAR *v5; // rax
  WCHAR *v6; // rbx
  HWND DlgItem; // rax
  HWND v8; // rsi
  UINT uFlags; // ebx
  HWND v10; // rax
  bool v11; // zf
  HWND v12; // rbx
  HWND v13; // rcx
  HWND v14; // rax
  const ITEMIDLIST *v15; // rcx
  const ITEMIDLIST *v16; // rax
  const ITEMIDLIST *v17; // r15
  struct _TREEITEM *v18; // rax
  LPARAM v19; // rbx
  ITEMIDLIST *v20; // rcx
  const ITEMIDLIST *v21; // rax
  const ITEMIDLIST *v22; // r13
  struct _TREEITEM *v23; // rax
  ITEMIDLIST *v24; // r12
  struct _TREEITEM *v25; // r15
  LONG x; // r14d
  const ITEMIDLIST *v27; // rdi
  ITEMIDLIST *v28; // rax
  ITEMIDLIST *v29; // r12
  LRESULT v30; // rax
  struct _TREEITEM *v31; // rbx
  tagNMTREEVIEWW v35; // [rsp+50h] [rbp-B0h] BYREF
  LPARAM lParam[7]; // [rsp+F0h] [rbp-10h] BYREF
  tagPOINT Points; // [rsp+128h] [rbp+28h] BYREF
  tagRECT Rect; // [rsp+130h] [rbp+30h] BYREF
  tagRECT v39; // [rsp+140h] [rbp+40h] BYREF

  v3 = hWnd;
  v4 = a3;
  v5 = ResourceCStrToStrW(g_hinst, *(const WCHAR **)(a3 + 32));
  v6 = (WCHAR *)v5;
  if ( v5 )
  {
    SetDlgItemTextW(v3, 14146, v5);
    LocalFree(v6);
  }
  if ( (GetWindowLongW(*(HWND *)v4, -20) & 0x400000) == 0 )
    SHSetWindowBits(v3, 4294967276LL, 0x400000LL, 0LL);
  SetWindowLongPtrW(v3, 16, v4);
  *(_QWORD *)(v4 + 64) = v3;
  DlgItem = GetDlgItem(v3, 14145);
  *(_QWORD *)(v4 + 72) = DlgItem;
  v8 = DlgItem;
  if ( DlgItem )
  {
    Points.x = 0;
    Points.y = 0;
    uFlags = 55;
    GetClientRect(DlgItem, &Rect);
    MapWindowPoints(v8, v3, (LPPOINT)&Rect, 2u);
    v10 = GetDlgItem(v3, 14148);
    v11 = (*(_BYTE *)(v4 + 40) & 4) == 0;
    *(_QWORD *)(v4 + 80) = v10;
    if ( v11 )
    {
      v12 = GetDlgItem(v3, 14147);
      ShowWindow(v12, 0);
      MapWindowPoints(v12, v3, &Points, 1u);
      uFlags = 52;
      Rect.top = Points.y;
    }
    v13 = *(HWND *)(v4 + 80);
    if ( (*(_BYTE *)(v4 + 40) & 0x10) != 0 )
    {
      GetClientRect(v13, &v39);
      SetWindowPos(*(HWND *)(v4 + 80), 0LL, Rect.left, Rect.top, 0, 0, 0x15u);
      uFlags = 52;
      Rect.top += v39.bottom + 4 * GetSystemMetrics(46) - v39.top;
      v14 = GetDlgItem(v3, 14148);
      SHAutoComplete(v14, 0x17u);
    }
    else
    {
      DestroyWindow(v13);
      *(_QWORD *)(v4 + 80) = 0LL;
    }
    if ( Shell_GetImageLists(0LL, (HIMAGELIST *)&v39) )
      SendMessageW(v8, 0x1109u, 0LL, *(LPARAM *)&v39.left);
    SetupTreeControlVisuals(v8);
    SetWindowPos(v8, 0LL, Rect.left, Rect.top, Rect.right - Rect.left, Rect.bottom - Rect.top, uFlags);
  }
  v15 = *(const ITEMIDLIST **)(v4 + 8);
  if ( v15 )
  {
    if ( ((unsigned __int64)v15 & 0xFFFFFFFFFFFF0000uLL) != 0 )
      v16 = ILClone(v15);
    else
      v16 = SHCloneSpecialIDList(0LL, (int)v15, 1);
    v17 = v16;
    if ( !v16 )
      goto LABEL_40;
    v18 = _BFSFAddItemToTree(v8, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL, 0LL, v16, 1);
    v19 = (LPARAM)v18;
    if ( v18 )
      SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v18);
    v20 = (ITEMIDLIST *)v17;
  }
  else
  {
    v21 = SHCloneSpecialIDList(0LL, 0, 0);
    v22 = v21;
    if ( !v21 )
    {
LABEL_40:
      EndDialog(v3, 0LL);
      return 0LL;
    }
    v23 = _BFSFAddItemToTree(v8, (struct _TREEITEM *)0xFFFFFFFFFFFF0000LL, 0LL, v21, 1);
    v19 = (LPARAM)v23;
    if ( v23 )
    {
      SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v23);
      *(_QWORD *)&v39.left = SHCloneSpecialIDList(0LL, 17, 0);
      v24 = *(ITEMIDLIST **)&v39.left;
      if ( *(_QWORD *)&v39.left )
      {
        Points.x = 0;
        v25 = (struct _TREEITEM *)SendMessageW(v8, 0x110Au, 4uLL, v19);
        if ( v25 )
        {
          x = Points.x;
          v27 = v24;
          do
          {
            if ( x )
              break;
            v28 = _BFSFGetIDListFromTreeItem(v8, v25);
            v29 = v28;
            if ( v28 )
            {
              x = ILIsEqual(v28, v27);
              if ( x )
              {
                SendMessageW(v8, 0x1102u, 2uLL, (LPARAM)v25);
                SendMessageW(v8, 0x110Bu, 9uLL, (LPARAM)v25);
              }
              CoTaskMemFree(v29);
            }
            v25 = (struct _TREEITEM *)SendMessageW(v8, 0x110Au, 1uLL, (LPARAM)v25);
          }
          while ( v25 );
          v4 = a3;
          v3 = hWnd;
          v24 = *(ITEMIDLIST **)&v39.left;
        }
        CoTaskMemFree(v24);
      }
    }
    v20 = (ITEMIDLIST *)v22;
  }
  CoTaskMemFree(v20);
  if ( !v19 )
    goto LABEL_40;
  v30 = SendMessageW(v8, 0x110Au, 9uLL, 0LL);
  v31 = (struct _TREEITEM *)v30;
  if ( v30 )
  {
    LODWORD(lParam[0]) = 4;
    lParam[1] = v30;
    SendMessageW(v8, 0x113Eu, 0LL, (LPARAM)lParam);
    v35.itemNew.lParam = lParam[6];
    v35.itemNew.hItem = v31;
    _BFSFHandleSelChanged((struct BFSF *)v4, &v35);
  }
  AdjustDlgCaptionForFlags(v3, *(_DWORD *)(v4 + 40));
  BFSFCallback((struct BFSF *)v4, 1LL, 0LL);
  return 1LL;
}
