/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180049130
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18006F550 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x18001B754 (CreateBitmapFromIcon.c)
 *     Shell_GetCachedImageIndexW @ 0x180035180 (Shell_GetCachedImageIndexW.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x180048398 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x18004883C (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800496F4 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800498E0 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800499E4 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180049CE4 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x18004A100 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004A168 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18004A408 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B3DC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x1801E8EA8 (DoesBoundedItemArrayMatchAQS.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801FC69C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18029EA34 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x1803DDB74 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180476AF8 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180477548 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        UINT a5,
        unsigned int a6)
{
  int v6; // ebx
  HMENU v9; // r13
  CRegistryVerbsContextMenu *v10; // r14
  __int16 v11; // r12
  CRegistryVerbsContextMenu *v12; // r15
  LSTATUS v13; // eax
  HMENU v14; // rdx
  struct IShellItemArray *v15; // rdi
  bool v16; // al
  unsigned int *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // r12d
  int IsAsyncStateHandler; // eax
  char v21; // cl
  bool v22; // al
  bool v23; // zf
  DWORD v24; // r14d
  HKEY *ItemPtr; // rax
  int v26; // eax
  void *v27; // rbx
  char v28; // al
  int v29; // ebx
  struct _DSA *v30; // rcx
  struct IUnknown **v31; // rax
  _QWORD **v32; // rax
  _QWORD **v33; // rax
  int v34; // eax
  int v35; // r8d
  UINT v36; // ecx
  int MenuItemCount; // r14d
  HDSA *v38; // rbx
  char v39; // r13
  HKEY *v40; // rax
  LSTATUS v41; // eax
  bool v42; // sf
  HMENU v43; // rbx
  bool inserted; // r15
  int v45; // eax
  unsigned int v46; // ebx
  _QWORD **v48; // rax
  unsigned int v49; // ebx
  int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned int CachedImageIndexW; // ebx
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // r14
  _QWORD *v57; // rax
  _QWORD *v58; // rbx
  void *v59; // rcx
  HBITMAP v60; // rax
  LPWSTR v61; // rcx
  UINT fState; // eax
  HMENU v63; // rbx
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v65; // rax
  HMENU PopupMenu; // rbx
  unsigned int v67; // r15d
  _QWORD **v68; // rax
  bool v69; // al
  unsigned int pvData; // [rsp+20h] [rbp-E0h]
  unsigned int *pcbData; // [rsp+28h] [rbp-D8h]
  char v72; // [rsp+30h] [rbp-D0h]
  char v73; // [rsp+31h] [rbp-CFh]
  int v74; // [rsp+34h] [rbp-CCh]
  bool v75; // [rsp+38h] [rbp-C8h]
  char v76; // [rsp+39h] [rbp-C7h]
  bool v77; // [rsp+3Ah] [rbp-C6h]
  bool v78; // [rsp+3Bh] [rbp-C5h]
  UINT v79; // [rsp+3Ch] [rbp-C4h]
  int v81; // [rsp+48h] [rbp-B8h]
  int v82; // [rsp+4Ch] [rbp-B4h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v84; // [rsp+58h] [rbp-A8h]
  UINT v85; // [rsp+5Ch] [rbp-A4h]
  HMENU hmenu; // [rsp+60h] [rbp-A0h]
  CRegistryVerbsContextMenu *v87; // [rsp+68h] [rbp-98h]
  UINT uItem; // [rsp+70h] [rbp-90h]
  struct tagSIZE v89; // [rsp+78h] [rbp-88h] BYREF
  __int64 v90; // [rsp+80h] [rbp-80h] BYREF
  void *ppvOut; // [rsp+88h] [rbp-78h] BYREF
  __int64 v92; // [rsp+90h] [rbp-70h] BYREF
  struct IEnumExplorerCommand *v93; // [rsp+98h] [rbp-68h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-60h] BYREF
  int v95; // [rsp+F0h] [rbp-10h] BYREF
  DWORD v96; // [rsp+F4h] [rbp-Ch] BYREF
  int v97; // [rsp+F8h] [rbp-8h] BYREF
  LPWSTR pszIconFile; // [rsp+100h] [rbp+0h] BYREF
  unsigned int v99; // [rsp+108h] [rbp+8h] BYREF
  char v100[4]; // [rsp+10Ch] [rbp+Ch] BYREF
  WCHAR pszStr1[64]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v102[80]; // [rsp+190h] [rbp+90h] BYREF

  v6 = 0;
  v84 = a4;
  v85 = a3;
  hmenu = a2;
  v9 = a2;
  v10 = this;
  v11 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 13), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v73 = 1;
  }
  else
  {
    v73 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  uItem = a3;
  v12 = (CRegistryVerbsContextMenu *)((char *)v10 - 8);
  v81 = 0;
  v74 = 0;
  v82 = 0;
  v78 = 0;
  *((_DWORD *)v10 + 38) = a4;
  *((_DWORD *)v10 + 39) = a6;
  ppvOut = 0LL;
  v87 = (CRegistryVerbsContextMenu *)((char *)v10 - 8);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)((char *)v10 - 8),
    (struct IShellItemArray **)&ppvOut);
  v13 = SHQueryValueExW(*((HKEY *)v10 + 13), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL);
  v79 = a4;
  v15 = (struct IShellItemArray *)ppvOut;
  v16 = v13 == 0;
  v72 = 0;
  v77 = v16;
  if ( v84 <= a5 )
  {
    while ( 1 )
    {
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(v12, 0) >= 0
        && (v17 = (unsigned int *)*((_QWORD *)v12 + 15)) != 0LL )
      {
        v18 = *v17;
      }
      else
      {
        v18 = 0;
      }
      v19 = v79 - v84;
      if ( v79 - v84 >= v18 )
      {
LABEL_45:
        v11 = a6;
        v16 = v77;
        goto LABEL_46;
      }
      IsAsyncStateHandler = CRegistryVerbsContextMenu::_IsAsyncStateHandler(v12, v19);
      v21 = a6;
      v22 = IsAsyncStateHandler != 0;
      v75 = v22;
      if ( (a6 & 0x4000) == 0 || !v22 )
        break;
LABEL_44:
      if ( ++v79 > a5 )
        goto LABEL_45;
    }
    v23 = (*((_BYTE *)v12 + 164) & 0x20) == 0;
    v24 = 0;
    v96 = 0;
    if ( !v23 )
      goto LABEL_12;
    pv = 0LL;
    CoTaskMemFree(0LL);
    ItemPtr = (HKEY *)g_pfn_DSA_GetItemPtr(*((HDSA *)v12 + 15), v19);
    v26 = SHRegAllocData(ItemPtr[1], 0LL, L"DefaultAppliesTo", 2, &pv, pcbData);
    v27 = pv;
    if ( v26 >= 0 )
    {
      if ( *(_WORD *)pv )
      {
        if ( CRegistryVerbsContextMenu::_GetItemCount(v12) == 1 )
        {
          DoesBoundedItemArrayMatchAQS(*((struct IShellItemArray **)v12 + 12), (__int64)&v96);
          v24 = v96;
        }
      }
      else
      {
        v24 = 1;
      }
    }
    CoTaskMemFree(v27);
    v21 = a6;
    v28 = 1;
    if ( !v24 )
LABEL_12:
      v28 = 0;
    v76 = v28;
    v29 = v21 & 1;
    if ( (v21 & 1) != 0 )
    {
      if ( v75 )
      {
        v6 = v74;
      }
      else
      {
        if ( v28 || GetMenuDefaultItem(v9, 0x400u, 0) == -1 )
          goto LABEL_17;
        v6 = v74;
      }
LABEL_43:
      v10 = this;
      goto LABEL_44;
    }
LABEL_17:
    v10 = this;
    v30 = (struct _DSA *)*((_QWORD *)this + 14);
    pv = (char *)this + 112;
    v31 = (struct IUnknown **)g_pfn_DSA_GetItemPtr(v30, v19);
    IUnknown_SetSelection(v31[18], v15);
    v32 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v19);
    (*(void (__fastcall **)(_QWORD *, int *))(*v32[18] + 72LL))(v32[18], &v95);
    if ( (v95 & 8) != 0 )
    {
      InsertMenuW(v9, v74 + v85, 0xC00u, 0LL, 0LL);
      v6 = ++v74;
      goto LABEL_44;
    }
    if ( !(unsigned int)CRegistryVerbsContextMenu::_GetMenuString(v12, v19, a6, v102, pvData) )
    {
      v6 = v74;
      goto LABEL_44;
    }
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    mi.wID = v79;
    mi.dwTypeData = v102;
    *(_QWORD *)&mi.fMask = 323LL;
    mi.cch = 80;
    if ( v29 )
      goto LABEL_20;
    pszIconFile = 0LL;
    v48 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v19);
    if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, LPWSTR *))(*v48[18] + 32LL))(
           v48[18],
           v15,
           &pszIconFile) < 0 )
    {
      if ( (v95 & 0x10) == 0 || !*((_QWORD *)this + 22) && (int)LoadShield((HBITMAP *)this + 22) < 0 )
        goto LABEL_85;
      v60 = (HBITMAP)*((_QWORD *)this + 22);
      mi.fMask |= 0x80u;
      mi.hbmpItem = v60;
    }
    else
    {
      v49 = (v95 & 0x10) != 0 ? 0xFFFFFE00 : 0;
      v50 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v50, v49 + 1024);
      if ( CachedImageIndexW == -1 )
        goto LABEL_85;
      v89.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v52, v51) + 48);
      v89.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v89.cx, v54) + 52);
      if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v55, &v89, &v90) < 0 )
        goto LABEL_85;
      v56 = v90;
      mi.fMask |= 0x80u;
      mi.hbmpItem = (HBITMAP)v90;
      v57 = g_pfn_DSA_GetItemPtr(*(HDSA *)pv, v19);
      v58 = v57;
      if ( v57 )
      {
        v59 = (void *)v57[19];
        if ( v59 )
          DeleteObject(v59);
        v58[19] = v56;
      }
    }
    v72 = 1;
LABEL_85:
    v61 = pszIconFile;
    pszIconFile = 0LL;
    CoTaskMemFree(v61);
LABEL_20:
    mi.fState = 0;
    v33 = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)pv, v19);
    v34 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, bool, int *))(*v33[18] + 56LL))(
            v33[18],
            v15,
            ((a6 >> 10) & 1) == 0,
            &v97);
    LODWORD(v14) = v97;
    LODWORD(pszIconFile) = v34;
    v35 = v34;
    if ( v34 < 0 )
    {
      fState = mi.fState;
      if ( v35 == -2147483638 )
        fState = 3;
      mi.fState = fState;
    }
    else
    {
      v36 = mi.fState;
      if ( (v97 & 1) != 0 )
        v36 = 3;
      mi.fState = v36;
      if ( (v97 & 4) != 0 )
      {
        v72 = 1;
        mi.fState = v97 & 8 | v36;
      }
    }
    v6 = v74;
    MenuItemCount = v74 + v85;
    if ( v35 >= 0 && (v97 & 2) == 0 || v35 == -2147483638 )
    {
      v38 = (HDSA *)pv;
      v39 = 0;
      v96 = 128;
      v40 = (HKEY *)g_pfn_DSA_GetItemPtr(*(HDSA *)pv, v19);
      v41 = SHGetValueW(v40[1], 0LL, L"Position", 0LL, pszStr1, &v96);
      v42 = v41 < 0;
      if ( v41 > 0 )
        v42 = 1;
      if ( !v42 )
      {
        if ( StrCmpICW(pszStr1, L"Bottom") )
        {
          if ( !StrCmpICW(pszStr1, L"Top") )
            MenuItemCount = 0;
        }
        else if ( IUnknown_QueryService(
                    *((IUnknown **)this + 8),
                    &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
                    &GUID_000214e4_0000_0000_c000_000000000046,
                    &ppvOut) >= 0 )
        {
          if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                 ppvOut,
                 &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                 &v92) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v92 + 24LL))(v92, &v99, v100) >= 0 )
            {
              v63 = hmenu;
              MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                            hmenu,
                                            (struct IContextMenu *)ppvOut,
                                            v99,
                                            L"properties");
              if ( MenuIndexForCanonicalVerb == -1 )
                MenuItemCount = GetMenuItemCount(v63);
              else
                MenuItemCount = MenuIndexForCanonicalVerb - 1;
              v38 = (HDSA *)pv;
              v39 = 1;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v92 + 16LL))(v92);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      if ( (v95 & 1) != 0 )
      {
        v65 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v38, v19);
        if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v65[18] + 80LL))(v65[18], &v93) >= 0 )
        {
          PopupMenu = CreatePopupMenu();
          if ( PopupMenu )
          {
            v67 = CRegistryVerbsContextMenu::_VerbCount(v12) + 16 * v82;
            if ( InsertMenuW(PopupMenu, 0, 0x400u, v67 + v84, &pszPath) )
            {
              CRegistryVerbArray::SetSubMenu((CRegistryVerbArray *)pv, v19, v67, v93, PopupMenu);
              mi.fMask |= 4u;
              ++v82;
              mi.hSubMenu = PopupMenu;
            }
            else
            {
              DestroyMenu(PopupMenu);
            }
            v12 = v87;
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v93->lpVtbl->Release)(v93);
        }
      }
      if ( v77 && !v74 || CRegistryVerbsContextMenu::_IsValuePresent(v12, v19, L"SeparatorBefore") )
      {
        v43 = hmenu;
        InsertMenuW(hmenu, MenuItemCount++, 0xC00u, 0LL, 0LL);
        if ( !v39 )
          ++v74;
      }
      else
      {
        v43 = hmenu;
      }
      inserted = InsertMenuItemW(v43, MenuItemCount, 1, &mi);
      v45 = v74 + 1;
      if ( v39 )
        v45 = v74;
      v74 = v45;
      v6 = v45;
      if ( !v81 )
      {
        v78 = v75;
        uItem = MenuItemCount;
      }
      ++v81;
      if ( CRegistryVerbsContextMenu::_IsValuePresent(v87, v19, L"SeparatorAfter") )
      {
        InsertMenuW(hmenu, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
        v74 = v6;
        if ( !v39 )
          v74 = ++v6;
      }
      v9 = hmenu;
      if ( v76 && v73 )
        SetMenuDefaultItem(hmenu, MenuItemCount, 0x400u);
      if ( !inserted && mi.hSubMenu )
        DestroyMenu(mi.hSubMenu);
      if ( (_DWORD)pszIconFile == -2147483638 )
      {
        v23 = !inserted;
        v12 = v87;
        if ( !v23 && (int)CRegistryVerbsContextMenu::_StartGetStateTask(v87, v14, v79, v19) < 0 )
        {
          v68 = (_QWORD **)g_pfn_DSA_GetItemPtr(*(HDSA *)pv, v19);
          if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, __int64, int *))(*v68[18] + 56LL))(
                 v68[18],
                 v15,
                 1LL,
                 &v97) >= 0 )
          {
            LODWORD(v14) = (v97 & 3) != 0 ? mi.fState : 0;
            mi.fState = (unsigned int)v14;
            v69 = (v97 & 3) == 0;
            if ( (v97 & 4) != 0 )
            {
              v72 = 1;
              LODWORD(v14) = v97 & 8 | (unsigned int)v14;
              v69 = 1;
              mi.fState = (unsigned int)v14;
            }
            if ( v69 )
              SetMenuItemInfoW(v9, MenuItemCount, 1, &mi);
          }
        }
      }
      else
      {
        v12 = v87;
      }
    }
    goto LABEL_43;
  }
LABEL_46:
  if ( v16 && v81 )
    InsertMenuW(v9, v6 + v85, 0xC00u, 0LL, 0LL);
  if ( v72 )
    SHEnableMenuCheckMarkOrBmp(v9, (int)v14);
  if ( v81
    && GetMenuDefaultItem(v9, 0x400u, 0) == -1
    && (v11 & 0x2020) == 0
    && v73
    && !v78
    && !CRegistryVerbsContextMenu::_IsValuePresent(v12, 0, L"NeverDefault")
    && (unsigned int)CRegistryVerbArray::HasDefault(
                       (CRegistryVerbsContextMenu *)((char *)v10 + 112),
                       *((HKEY *)v10 + 13)) )
  {
    SetMenuDefaultItem(v9, uItem, 0x400u);
  }
  v46 = (unsigned __int16)(16 * v82 + CRegistryVerbsContextMenu::_VerbCount(v12));
  if ( v15 )
    ((void (__fastcall *)(struct IShellItemArray *))v15->lpVtbl->Release)(v15);
  return v46;
}
