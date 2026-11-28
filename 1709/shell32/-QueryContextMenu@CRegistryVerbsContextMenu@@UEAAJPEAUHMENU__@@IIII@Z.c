/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18004AB90
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x180096680 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     CreateBitmapFromIcon @ 0x180016B58 (CreateBitmapFromIcon.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004AA08 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18004AAA4 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18004B0B8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18004B1B0 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18004B358 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18004B7DC (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18004BC20 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18007EAF4 (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009C8A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x18009CCB8 (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1801FD88C (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18029B15C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x1803E1034 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180479208 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180479C48 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v6; // r12d
  CRegistryVerbsContextMenu *v9; // rbx
  __int16 v10; // di
  int v11; // r14d
  CRegistryVerbsContextMenu *v12; // r15
  bool v13; // al
  HMENU v14; // rdx
  struct IShellItemArray *v15; // rbx
  unsigned int *v16; // rax
  unsigned int v17; // eax
  bool v18; // al
  bool v19; // al
  int v20; // edi
  struct IUnknown **ItemPtr; // rax
  _QWORD **v22; // rax
  _QWORD **v23; // rax
  int v24; // eax
  int v25; // r8d
  UINT v26; // ecx
  UINT MenuItemCount; // r14d
  char v28; // di
  bool inserted; // r15
  int v30; // eax
  int v31; // edi
  unsigned int v32; // ebx
  _QWORD **v34; // rax
  unsigned int v35; // edi
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int CachedImageIndexW; // edi
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r14
  _QWORD *v43; // rax
  _QWORD *v44; // rdi
  void *v45; // rcx
  HBITMAP v46; // rax
  LPWSTR v47; // rcx
  UINT fState; // eax
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v50; // rax
  HMENU PopupMenu; // rdi
  unsigned int v52; // r15d
  bool v53; // zf
  _QWORD **v54; // rax
  bool v55; // al
  unsigned int pvData; // [rsp+20h] [rbp-E0h]
  char v57; // [rsp+40h] [rbp-C0h]
  char v58; // [rsp+41h] [rbp-BFh]
  int v59; // [rsp+44h] [rbp-BCh]
  char v60; // [rsp+48h] [rbp-B8h]
  bool v61; // [rsp+49h] [rbp-B7h]
  bool v62; // [rsp+4Ah] [rbp-B6h]
  bool v63; // [rsp+4Bh] [rbp-B5h]
  bool v64; // [rsp+4Ch] [rbp-B4h]
  int v66; // [rsp+54h] [rbp-ACh]
  int v68; // [rsp+5Ch] [rbp-A4h]
  HDSA *v69; // [rsp+60h] [rbp-A0h]
  CRegistryVerbsContextMenu *v70; // [rsp+68h] [rbp-98h]
  UINT uItem; // [rsp+70h] [rbp-90h]
  struct IShellItemArray *v73; // [rsp+80h] [rbp-80h] BYREF
  struct tagSIZE v74; // [rsp+88h] [rbp-78h] BYREF
  __int64 v75; // [rsp+90h] [rbp-70h] BYREF
  void *ppvOut; // [rsp+98h] [rbp-68h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-60h] BYREF
  struct IEnumExplorerCommand *v78; // [rsp+A8h] [rbp-58h] BYREF
  MENUITEMINFOW mi; // [rsp+B0h] [rbp-50h] BYREF
  int v80; // [rsp+100h] [rbp+0h] BYREF
  int v81; // [rsp+104h] [rbp+4h] BYREF
  LPWSTR pszIconFile; // [rsp+108h] [rbp+8h] BYREF
  unsigned int v83; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v84; // [rsp+114h] [rbp+14h] BYREF
  char v85[8]; // [rsp+118h] [rbp+18h] BYREF
  WCHAR pszStr1[64]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v87[80]; // [rsp+1A0h] [rbp+A0h] BYREF

  v6 = 0;
  v9 = this;
  v10 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 13), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v60 = 1;
  }
  else
  {
    v60 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  *((_DWORD *)v9 + 38) = a4;
  v11 = 0;
  uItem = a3;
  v12 = (CRegistryVerbsContextMenu *)((char *)v9 - 8);
  v68 = 0;
  v63 = 0;
  v73 = 0LL;
  v59 = 0;
  v66 = 0;
  *((_DWORD *)v9 + 39) = a6;
  v70 = (CRegistryVerbsContextMenu *)((char *)v9 - 8);
  CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)((char *)v9 - 8), &v73);
  v57 = 0;
  v13 = SHQueryValueExW(*((HKEY *)v9 + 13), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v62 = v13;
  if ( a4 <= a5 )
  {
    v15 = v73;
    while ( 1 )
    {
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(v12, 0) >= 0
        && (v16 = (unsigned int *)*((_QWORD *)v12 + 15)) != 0LL )
      {
        v17 = *v16;
      }
      else
      {
        v17 = 0;
      }
      if ( v6 >= v17 )
      {
LABEL_41:
        v9 = this;
        LOWORD(v6) = v66;
        v13 = v62;
        goto LABEL_42;
      }
      v18 = (unsigned int)CRegistryVerbsContextMenu::_IsAsyncStateHandler(v12, v6) != 0;
      v61 = v18;
      if ( (v10 & 0x4000) == 0 || !v18 )
        break;
LABEL_40:
      if ( ++v6 + a4 > a5 )
        goto LABEL_41;
    }
    v19 = (unsigned int)CRegistryVerbsContextMenu::_IsDefaultVerb(v12, v6) != 0;
    v64 = v19;
    v20 = v10 & 1;
    if ( v20 && (v61 || !v19 && GetMenuDefaultItem(a2, 0x400u, 0) != -1) )
      goto LABEL_39;
    v69 = (HDSA *)((char *)this + 112);
    ItemPtr = (struct IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v6);
    IUnknown_SetSelection(ItemPtr[18], v15);
    v22 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v6);
    (*(void (__fastcall **)(_QWORD *, int *))(*v22[18] + 72LL))(v22[18], &v80);
    if ( (v80 & 8) != 0 )
    {
      InsertMenuW(a2, v11 + a3, 0xC00u, 0LL, 0LL);
      v59 = ++v11;
      goto LABEL_39;
    }
    if ( !(unsigned int)CRegistryVerbsContextMenu::_GetMenuString(v12, v6, a6, v87, pvData) )
    {
LABEL_39:
      v10 = a6;
      goto LABEL_40;
    }
    mi.cbSize = 80;
    memset_0(&mi.fMask, 0, 0x4CuLL);
    *(_QWORD *)&mi.fMask = 323LL;
    mi.wID = v6 + a4;
    mi.dwTypeData = v87;
    mi.cch = 80;
    if ( v20 )
    {
LABEL_17:
      mi.fState = 0;
      v23 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v69, v6);
      v10 = a6;
      v24 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, bool, int *))(*v23[18] + 56LL))(
              v23[18],
              v15,
              ((a6 >> 10) & 1) == 0,
              &v81);
      LODWORD(v14) = v81;
      LODWORD(pszIconFile) = v24;
      v25 = v24;
      if ( v24 < 0 )
      {
        fState = mi.fState;
        if ( v25 == -2147483638 )
          fState = 3;
        mi.fState = fState;
      }
      else
      {
        v26 = mi.fState;
        if ( (v81 & 1) != 0 )
          v26 = 3;
        mi.fState = v26;
        if ( (v81 & 4) != 0 )
        {
          v57 = 1;
          mi.fState = v81 & 8 | v26;
        }
      }
      MenuItemCount = a3 + v11;
      if ( (v25 < 0 || (v81 & 2) != 0) && v25 != -2147483638 )
      {
        v11 = v59;
        goto LABEL_40;
      }
      v58 = 0;
      v83 = 128;
      if ( CRegistryVerbArray::GetValue((CRegistryVerbArray *)v69, v6, 0LL, L"Position", 0LL, pszStr1, &v83) >= 0 )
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
                 &v77) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v77 + 24LL))(v77, &v84, v85) >= 0 )
            {
              MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                            a2,
                                            (struct IContextMenu *)ppvOut,
                                            v84,
                                            L"properties");
              if ( MenuIndexForCanonicalVerb == -1 )
                MenuItemCount = GetMenuItemCount(a2);
              else
                MenuItemCount = MenuIndexForCanonicalVerb - 1;
              v58 = 1;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
        }
      }
      if ( (v80 & 1) != 0 )
      {
        v50 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v69, v6);
        if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v50[18] + 80LL))(v50[18], &v78) >= 0 )
        {
          PopupMenu = CreatePopupMenu();
          if ( PopupMenu )
          {
            v52 = CRegistryVerbsContextMenu::_VerbCount(v12) + 16 * v66;
            if ( InsertMenuW(PopupMenu, 0, 0x400u, v52 + a4, &pszStart) )
            {
              CRegistryVerbArray::SetSubMenu((CRegistryVerbArray *)v69, v6, v52, v78, PopupMenu);
              mi.fMask |= 4u;
              ++v66;
              mi.hSubMenu = PopupMenu;
            }
            else
            {
              DestroyMenu(PopupMenu);
            }
            v12 = v70;
          }
          ((void (__fastcall *)(struct IEnumExplorerCommand *))v78->lpVtbl->Release)(v78);
        }
      }
      if ( v62 && !v59 || CRegistryVerbsContextMenu::_IsValuePresent(v12, v6, L"SeparatorBefore") )
      {
        InsertMenuW(a2, MenuItemCount, 0xC00u, 0LL, 0LL);
        v28 = v58;
        ++MenuItemCount;
        if ( !v58 )
          ++v59;
      }
      else
      {
        v28 = v58;
      }
      inserted = InsertMenuItemW(a2, MenuItemCount, 1, &mi);
      v30 = v59 + 1;
      if ( v28 )
        v30 = v59;
      v59 = v30;
      v31 = v30;
      if ( !v68 )
      {
        v63 = v61;
        uItem = MenuItemCount;
      }
      ++v68;
      if ( CRegistryVerbsContextMenu::_IsValuePresent(v70, v6, L"SeparatorAfter") )
      {
        InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
        v59 = v31;
        if ( !v58 )
          v59 = v31 + 1;
      }
      if ( v64 && v60 )
        SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
      if ( !inserted && mi.hSubMenu )
        DestroyMenu(mi.hSubMenu);
      if ( (_DWORD)pszIconFile == -2147483638 )
      {
        v53 = !inserted;
        v12 = v70;
        if ( !v53 && (int)CRegistryVerbsContextMenu::_StartGetStateTask(v70, v14, v6 + a4, v6) < 0 )
        {
          v54 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v69, v6);
          if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, __int64, int *))(*v54[18] + 56LL))(
                 v54[18],
                 v15,
                 1LL,
                 &v81) >= 0 )
          {
            LODWORD(v14) = (v81 & 3) != 0 ? mi.fState : 0;
            mi.fState = (unsigned int)v14;
            v55 = (v81 & 3) == 0;
            if ( (v81 & 4) != 0 )
            {
              v57 = 1;
              LODWORD(v14) = v81 & 8 | (unsigned int)v14;
              v55 = 1;
              mi.fState = (unsigned int)v14;
            }
            if ( v55 )
            {
              SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
              v11 = v59;
              goto LABEL_39;
            }
          }
        }
      }
      else
      {
        v12 = v70;
      }
      v11 = v59;
      goto LABEL_39;
    }
    pszIconFile = 0LL;
    v34 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v69, v6);
    if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, LPWSTR *))(*v34[18] + 32LL))(
           v34[18],
           v15,
           &pszIconFile) < 0 )
    {
      if ( (v80 & 0x10) == 0 || !*((_QWORD *)this + 22) && (int)LoadShield((HBITMAP *)this + 22) < 0 )
        goto LABEL_76;
      v46 = (HBITMAP)*((_QWORD *)this + 22);
      mi.fMask |= 0x80u;
      mi.hbmpItem = v46;
    }
    else
    {
      v35 = (v80 & 0x10) != 0 ? 0xFFFFFE00 : 0;
      v36 = PathParseIconLocationW(pszIconFile);
      CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconFile, v36, v35 + 1024);
      if ( CachedImageIndexW == -1 )
        goto LABEL_76;
      v74.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v38, v37) + 56);
      v74.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v74.cx, v40) + 60);
      if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v41, &v74, &v75) < 0 )
        goto LABEL_76;
      v42 = v75;
      mi.fMask |= 0x80u;
      mi.hbmpItem = (HBITMAP)v75;
      v43 = g_pfn_DSA_GetItemPtr(*v69, v6);
      v44 = v43;
      if ( v43 )
      {
        v45 = (void *)v43[19];
        if ( v45 )
          DeleteObject(v45);
        v44[19] = v42;
      }
      v11 = v59;
    }
    v57 = 1;
LABEL_76:
    v47 = pszIconFile;
    pszIconFile = 0LL;
    CoTaskMemFree(v47);
    goto LABEL_17;
  }
LABEL_42:
  if ( v13 && v68 )
    InsertMenuW(a2, v11 + a3, 0xC00u, 0LL, 0LL);
  if ( v57 )
    SHEnableMenuCheckMarkOrBmp(a2, (int)v14);
  if ( v68
    && GetMenuDefaultItem(a2, 0x400u, 0) == -1
    && (v10 & 0x2020) == 0
    && v60
    && !v63
    && !CRegistryVerbsContextMenu::_IsValuePresent(v12, 0, L"NeverDefault") )
  {
    if ( CRegistryVerbArray::HasDefault((CRegistryVerbsContextMenu *)((char *)v9 + 112), *((HKEY *)v9 + 13)) )
      SetMenuDefaultItem(a2, uItem, 0x400u);
  }
  v32 = (unsigned __int16)(16 * v6 + CRegistryVerbsContextMenu::_VerbCount(v12));
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v73);
  return v32;
}
