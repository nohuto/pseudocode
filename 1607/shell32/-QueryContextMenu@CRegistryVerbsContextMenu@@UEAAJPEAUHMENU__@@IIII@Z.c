/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D00D0
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x1800C3278 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     CreateBitmapFromIcon @ 0x18002AC20 (CreateBitmapFromIcon.c)
 *     ?IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x18002E18C (-IUnknown_SetSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D0664 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x1800D0884 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D08B4 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x1800D0A40 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800D0B68 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D0FE4 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800D124C (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x1800D1E7C (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1802AF320 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x180341148 (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x18046D4CC (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F4EF0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F56D8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        UINT a5,
        unsigned int a6)
{
  __int16 v6; // r12
  CRegistryVerbsContextMenu *v9; // r14
  __int16 v10; // bx
  int v11; // edi
  CRegistryVerbsContextMenu *v12; // r15
  HMENU v13; // rdx
  struct IShellItemArray *v14; // rbx
  unsigned int *v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // r12d
  bool v18; // al
  bool v19; // al
  struct IUnknown **ItemPtr; // rax
  _QWORD **v21; // rax
  _QWORD **v22; // rax
  int v23; // eax
  int v24; // r8d
  UINT v25; // ecx
  UINT MenuItemCount; // r14d
  HKEY *v27; // rax
  LSTATUS v28; // eax
  bool v29; // sf
  char v30; // r15
  bool inserted; // di
  unsigned int v32; // ebx
  _QWORD **v34; // rax
  void *v35; // rcx
  unsigned int v36; // edi
  int v37; // eax
  __int64 v38; // rdx
  __int64 v39; // rcx
  unsigned int CachedImageIndexW; // edi
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r14
  _QWORD *v44; // rax
  _QWORD *v45; // rdi
  void *v46; // rcx
  HBITMAP v47; // rax
  UINT fState; // eax
  unsigned int MenuIndexForCanonicalVerb; // eax
  _QWORD **v50; // rax
  HMENU PopupMenu; // rdi
  unsigned int v52; // r15d
  _QWORD **v53; // rax
  char v54; // al
  UINT v55; // ecx
  unsigned int pvData; // [rsp+20h] [rbp-E0h]
  char v57; // [rsp+30h] [rbp-D0h]
  int v58; // [rsp+34h] [rbp-CCh]
  char v59; // [rsp+38h] [rbp-C8h]
  char v60; // [rsp+39h] [rbp-C7h]
  bool v61; // [rsp+3Ah] [rbp-C6h]
  bool v62; // [rsp+3Bh] [rbp-C5h]
  bool v63; // [rsp+3Ch] [rbp-C4h]
  bool v64; // [rsp+3Dh] [rbp-C3h]
  UINT v65; // [rsp+40h] [rbp-C0h]
  int v66; // [rsp+44h] [rbp-BCh]
  int v68; // [rsp+4Ch] [rbp-B4h]
  HDSA *v71; // [rsp+60h] [rbp-A0h]
  CRegistryVerbsContextMenu *v72; // [rsp+68h] [rbp-98h]
  UINT uItem; // [rsp+70h] [rbp-90h]
  struct IShellItemArray *v74; // [rsp+78h] [rbp-88h] BYREF
  struct tagSIZE v75; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h] BYREF
  void *ppvOut; // [rsp+90h] [rbp-70h] BYREF
  __int64 v78; // [rsp+98h] [rbp-68h] BYREF
  struct IEnumExplorerCommand *v79; // [rsp+A0h] [rbp-60h] BYREF
  MENUITEMINFOW mi; // [rsp+B0h] [rbp-50h] BYREF
  char v81[4]; // [rsp+100h] [rbp+0h] BYREF
  int v82; // [rsp+104h] [rbp+4h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v85; // [rsp+114h] [rbp+14h] BYREF
  char v86[8]; // [rsp+118h] [rbp+18h] BYREF
  WCHAR pszStr1[64]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int16 v88[80]; // [rsp+1A0h] [rbp+A0h] BYREF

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
  v74 = 0LL;
  v58 = 0;
  v66 = 0;
  *((_DWORD *)v9 + 39) = a6;
  v72 = (CRegistryVerbsContextMenu *)((char *)v9 - 8);
  CRegistryVerbsContextMenu::_GetShellItemArray((CRegistryVerbsContextMenu *)((char *)v9 - 8), &v74);
  v57 = 0;
  v62 = SHQueryValueExW(*((HKEY *)v9 + 13), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL) == 0;
  v65 = a4;
  if ( a4 <= a5 )
  {
    v14 = v74;
    while ( 1 )
    {
      if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs(v12, 0) >= 0
        && (v15 = (unsigned int *)*((_QWORD *)v12 + 15)) != 0LL )
      {
        v16 = *v15;
      }
      else
      {
        v16 = 0;
      }
      v17 = v65 - a4;
      if ( v65 - a4 >= v16 )
      {
LABEL_43:
        v10 = a6;
        v6 = v66;
        goto LABEL_44;
      }
      v18 = (unsigned int)CRegistryVerbsContextMenu::_IsAsyncStateHandler(v12, v17) != 0;
      v61 = v18;
      if ( (a6 & 0x4000) == 0 || !v18 )
        break;
LABEL_42:
      if ( ++v65 > a5 )
        goto LABEL_43;
    }
    v19 = (unsigned int)CRegistryVerbsContextMenu::_IsDefaultVerb(v12, v17) != 0;
    v64 = v19;
    if ( (a6 & 1) != 0 )
    {
      if ( v61 )
      {
LABEL_58:
        v11 = v58;
        goto LABEL_42;
      }
      if ( !v19 && GetMenuDefaultItem(a2, 0x400u, 0) != -1 )
      {
        v11 = v58;
        goto LABEL_42;
      }
    }
    v71 = (HDSA *)((char *)v9 + 112);
    ItemPtr = (struct IUnknown **)g_pfn_DSA_GetItemPtr(*((HDSA *)v9 + 14), v17);
    IUnknown_SetSelection(ItemPtr[18], v14);
    v21 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)v9 + 14), v17);
    (*(void (__fastcall **)(_QWORD *, char *))(*v21[18] + 72LL))(v21[18], v81);
    if ( (v81[0] & 8) != 0 )
    {
      InsertMenuW(a2, v58 + a3, 0xC00u, 0LL, 0LL);
      v11 = ++v58;
      goto LABEL_42;
    }
    if ( (unsigned int)CRegistryVerbsContextMenu::_GetMenuString(v12, v17, a6, v88, pvData) )
    {
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      mi.wID = v65;
      mi.dwTypeData = v88;
      *(_QWORD *)&mi.fMask = 323LL;
      mi.cch = 80;
      if ( (a6 & 1) != 0 )
      {
LABEL_17:
        mi.fState = 0;
        v22 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v71, v17);
        v23 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, bool, int *))(*v22[18] + 56LL))(
                v22[18],
                v14,
                ((a6 >> 10) & 1) == 0,
                &v82);
        LODWORD(v13) = v82;
        LODWORD(pv) = v23;
        v24 = v23;
        if ( v23 < 0 )
        {
          fState = mi.fState;
          if ( v24 == -2147483638 )
            fState = 3;
          mi.fState = fState;
        }
        else
        {
          v25 = mi.fState;
          if ( (v82 & 1) != 0 )
            v25 = 3;
          mi.fState = v25;
          if ( (v82 & 4) != 0 )
          {
            v57 = 1;
            mi.fState = v82 & 8 | v25;
          }
        }
        v11 = v58;
        MenuItemCount = v58 + a3;
        if ( v24 >= 0 && (v82 & 2) == 0 || v24 == -2147483638 )
        {
          v59 = 0;
          pcbData = 128;
          v27 = (HKEY *)g_pfn_DSA_GetItemPtr(*v71, v17);
          v28 = SHGetValueW(v27[1], 0LL, L"Position", 0LL, pszStr1, &pcbData);
          v29 = v28 < 0;
          if ( v28 > 0 )
            v29 = 1;
          if ( !v29 )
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
                     &v78) >= 0 )
              {
                if ( (*(int (__fastcall **)(__int64, unsigned int *, char *))(*(_QWORD *)v78 + 24LL))(v78, &v85, v86) >= 0 )
                {
                  MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(
                                                a2,
                                                (struct IContextMenu *)ppvOut,
                                                v85,
                                                L"properties");
                  if ( MenuIndexForCanonicalVerb == -1 )
                    MenuItemCount = GetMenuItemCount(a2);
                  else
                    MenuItemCount = MenuIndexForCanonicalVerb - 1;
                  v59 = 1;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            }
          }
          if ( (v81[0] & 1) != 0 )
          {
            v50 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v71, v17);
            if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v50[18] + 80LL))(v50[18], &v79) >= 0 )
            {
              PopupMenu = CreatePopupMenu();
              if ( PopupMenu )
              {
                v52 = CRegistryVerbsContextMenu::_VerbCount(v12) + 16 * v66;
                if ( InsertMenuW(PopupMenu, 0, 0x400u, v52 + a4, &pszPath) )
                {
                  CRegistryVerbArray::SetSubMenu((CRegistryVerbArray *)v71, v17, v52, v79, PopupMenu);
                  mi.fMask |= 4u;
                  ++v66;
                  mi.hSubMenu = PopupMenu;
                }
                else
                {
                  DestroyMenu(PopupMenu);
                }
                v12 = v72;
              }
              ((void (__fastcall *)(struct IEnumExplorerCommand *))v79->lpVtbl->Release)(v79);
              v11 = v58;
            }
          }
          if ( !v11 && v62 || CRegistryVerbsContextMenu::_IsValuePresent(v12, v17, L"SeparatorBefore") )
          {
            InsertMenuW(a2, MenuItemCount, 0xC00u, 0LL, 0LL);
            v30 = v59;
            ++MenuItemCount;
            if ( !v59 )
              v58 = v11 + 1;
          }
          else
          {
            v30 = v59;
          }
          inserted = InsertMenuItemW(a2, MenuItemCount, 1, &mi);
          if ( !v30 )
            ++v58;
          if ( !v68 )
          {
            v63 = v61;
            uItem = MenuItemCount;
          }
          ++v68;
          if ( CRegistryVerbsContextMenu::_IsValuePresent(v72, v17, L"SeparatorAfter") )
          {
            InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
            if ( !v30 )
              ++v58;
          }
          if ( v64 && v60 )
            SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
          if ( !inserted && mi.hSubMenu )
            DestroyMenu(mi.hSubMenu);
          v12 = v72;
          if ( (_DWORD)pv == -2147483638
            && inserted
            && (int)CRegistryVerbsContextMenu::_StartGetStateTask(v72, v13, v65, v17) < 0 )
          {
            v53 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v71, v17);
            if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, __int64, int *))(*v53[18] + 56LL))(
                   v53[18],
                   v14,
                   1LL,
                   &v82) >= 0 )
            {
              LODWORD(v13) = v82;
              v54 = 0;
              if ( (v82 & 3) != 0 )
              {
                v55 = mi.fState;
              }
              else
              {
                v55 = 0;
                v54 = 1;
                mi.fState = 0;
              }
              if ( (v82 & 4) != 0 )
              {
                v57 = 1;
                v54 = 1;
                mi.fState = v82 & 8 | v55;
              }
              if ( v54 )
                SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
            }
          }
          v11 = v58;
        }
        v9 = this;
        goto LABEL_42;
      }
      pv = 0LL;
      v34 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)v9 + 14), v17);
      if ( (*(int (__fastcall **)(_QWORD *, struct IShellItemArray *, LPVOID *))(*v34[18] + 32LL))(v34[18], v14, &pv) >= 0 )
      {
        v36 = (v81[0] & 0x10) != 0 ? 0xFFFFFE00 : 0;
        v37 = PathParseIconLocationW((LPWSTR)pv);
        CachedImageIndexW = Shell_GetCachedImageIndexW((LPCWSTR)pv, v37, v36 + 1024);
        if ( CachedImageIndexW != -1 )
        {
          v75.cx = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v39, v38) + 48);
          v75.cy = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil((unsigned int)v75.cx, v41) + 52);
          if ( (int)CreateBitmapFromIcon(0LL, CachedImageIndexW, v42, &v75, &v76) >= 0 )
          {
            v43 = v76;
            mi.fMask |= 0x80u;
            mi.hbmpItem = (HBITMAP)v76;
            v44 = g_pfn_DSA_GetItemPtr(*v71, v17);
            v45 = v44;
            if ( v44 )
            {
              v46 = (void *)v44[19];
              if ( v46 )
                DeleteObject(v46);
              v45[19] = v43;
            }
LABEL_78:
            v57 = 1;
          }
        }
      }
      else if ( (v81[0] & 0x10) != 0 && (*((_QWORD *)v9 + 22) || (int)LoadShield((HBITMAP *)v9 + 22) >= 0) )
      {
        v47 = (HBITMAP)*((_QWORD *)v9 + 22);
        mi.fMask |= 0x80u;
        mi.hbmpItem = v47;
        goto LABEL_78;
      }
      v35 = pv;
      pv = 0LL;
      CoTaskMemFree(v35);
      goto LABEL_17;
    }
    goto LABEL_58;
  }
LABEL_44:
  if ( v62 && v68 )
    InsertMenuW(a2, v11 + a3, 0xC00u, 0LL, 0LL);
  if ( v57 )
    SHEnableMenuCheckMarkOrBmp(a2, (int)v13);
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v74);
  return v32;
}
