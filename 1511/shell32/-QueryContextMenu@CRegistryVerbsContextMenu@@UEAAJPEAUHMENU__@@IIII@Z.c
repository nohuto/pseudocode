/*
 * XREFs of ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18007C870
 * Callers:
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@@Z @ 0x18007EDA8 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 * Callees:
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007C660 (-_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x18007C7A0 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ @ 0x18007CDF8 (-_VerbCount@CRegistryVerbsContextMenu@@AEAAIXZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x18007CF10 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18007D018 (-_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007D480 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x18007D9D8 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x18007EBAC (-HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z.c)
 *     IUnknown_SetSelection @ 0x1800BF454 (IUnknown_SetSelection.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z @ 0x18035993C (-_StartGetStateTask@CRegistryVerbsContextMenu@@AEAAJPEAUHMENU__@@II@Z.c)
 *     ?SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z @ 0x18046DA84 (-SetSubMenu@CRegistryVerbArray@@QEAAXHIPEAUIEnumExplorerCommand@@PEAUHMENU__@@@Z.c)
 *     GetMenuIndexForCanonicalVerb @ 0x1804F2EB8 (GetMenuIndexForCanonicalVerb.c)
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x1804F59C0 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1804F63E8 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     CreateBitmapFromIcon @ 0x180509BF0 (CreateBitmapFromIcon.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::QueryContextMenu(
        CRegistryVerbsContextMenu *this,
        HMENU a2,
        UINT a3,
        unsigned int a4,
        UINT a5,
        unsigned int a6)
{
  int v7; // esi
  CRegistryVerbsContextMenu *v10; // r14
  __int16 v11; // r12
  CRegistryVerbsContextMenu *v12; // rdi
  LSTATUS v13; // eax
  HMENU v14; // rdx
  void *v15; // rbx
  bool v16; // al
  unsigned int *v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // r12d
  bool v20; // al
  bool v21; // al
  _QWORD *ItemPtr; // rax
  _QWORD **v23; // rax
  _QWORD **v24; // rax
  UINT MenuItemCount; // r14d
  HDSA *v26; // rdi
  HKEY *v27; // rax
  LSTATUS v28; // eax
  bool v29; // sf
  char v30; // si
  bool inserted; // di
  unsigned int v32; // esi
  _QWORD **v34; // rax
  unsigned int v35; // edi
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rsi
  struct _DSA *v43; // rcx
  _QWORD *v44; // rax
  _QWORD *v45; // rdi
  void *v46; // rcx
  HBITMAP v47; // rax
  LPWSTR v48; // rcx
  UINT fState; // eax
  int MenuIndexForCanonicalVerb; // eax
  _QWORD **v51; // rax
  HMENU PopupMenu; // rdi
  unsigned int v53; // esi
  bool v54; // zf
  _QWORD **v55; // rax
  char v56; // al
  UINT v57; // ecx
  unsigned int pvData; // [rsp+20h] [rbp-E0h]
  char v59; // [rsp+30h] [rbp-D0h]
  int v60; // [rsp+34h] [rbp-CCh]
  char v61; // [rsp+38h] [rbp-C8h]
  char v62; // [rsp+39h] [rbp-C7h]
  bool v63; // [rsp+3Ah] [rbp-C6h]
  bool v64; // [rsp+3Bh] [rbp-C5h]
  bool v65; // [rsp+3Ch] [rbp-C4h]
  bool v66; // [rsp+3Dh] [rbp-C3h]
  CRegistryVerbsContextMenu *v67; // [rsp+40h] [rbp-C0h]
  UINT v68; // [rsp+48h] [rbp-B8h]
  int v69; // [rsp+4Ch] [rbp-B4h]
  int v70; // [rsp+50h] [rbp-B0h]
  HDSA *v73; // [rsp+60h] [rbp-A0h]
  UINT uItem; // [rsp+68h] [rbp-98h]
  unsigned int v76; // [rsp+78h] [rbp-88h]
  __int64 v77; // [rsp+80h] [rbp-80h] BYREF
  void *ppvOut; // [rsp+88h] [rbp-78h] BYREF
  __int64 v79; // [rsp+90h] [rbp-70h] BYREF
  struct IEnumExplorerCommand *v80; // [rsp+98h] [rbp-68h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-60h] BYREF
  char v82[4]; // [rsp+F0h] [rbp-10h] BYREF
  int v83; // [rsp+F4h] [rbp-Ch] BYREF
  LPWSTR pszIconFile; // [rsp+F8h] [rbp-8h] BYREF
  int v85; // [rsp+100h] [rbp+0h] BYREF
  DWORD pcbData; // [rsp+104h] [rbp+4h] BYREF
  char v87[8]; // [rsp+108h] [rbp+8h] BYREF
  WCHAR pszStr1[64]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v89[80]; // [rsp+190h] [rbp+90h] BYREF

  v7 = 0;
  v10 = this;
  v11 = a6;
  if ( SHQueryValueExW(*((HKEY *)this + 13), L"NoStaticDefaultVerb", 0LL, 0LL, 0LL, 0LL) )
  {
    v62 = 1;
  }
  else
  {
    v62 = 0;
    if ( (a6 & 1) != 0 )
      return 0LL;
  }
  uItem = a3;
  v12 = (CRegistryVerbsContextMenu *)((char *)v10 - 8);
  v69 = 0;
  v60 = 0;
  v70 = 0;
  v63 = 0;
  *((_DWORD *)v10 + 38) = a4;
  *((_DWORD *)v10 + 39) = a6;
  ppvOut = 0LL;
  v67 = (CRegistryVerbsContextMenu *)((char *)v10 - 8);
  CRegistryVerbsContextMenu::_GetShellItemArray(
    (CRegistryVerbsContextMenu *)((char *)v10 - 8),
    (struct IShellItemArray **)&ppvOut);
  v13 = SHQueryValueExW(*((HKEY *)v10 + 13), L"SeparatorBeforeAndAfter", 0LL, 0LL, 0LL, 0LL);
  v68 = a4;
  v15 = ppvOut;
  v16 = v13 == 0;
  v59 = 0;
  v64 = v16;
  if ( a4 <= a5 )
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
      v19 = v68 - a4;
      if ( v68 - a4 >= v18 )
      {
LABEL_42:
        v10 = this;
        v11 = a6;
        v16 = v64;
        goto LABEL_43;
      }
      v20 = (unsigned int)CRegistryVerbsContextMenu::_IsAsyncStateHandler((HDSA *)v12, v19) != 0;
      v65 = v20;
      if ( (a6 & 0x4000) != 0 && v20 )
        goto LABEL_41;
      v21 = (unsigned int)CRegistryVerbsContextMenu::_IsDefaultVerb(v12, v19) != 0;
      v66 = v21;
      if ( (a6 & 1) != 0 && (v65 || !v21 && GetMenuDefaultItem(a2, 0x400u, 0) != -1) )
        goto LABEL_41;
      v73 = (HDSA *)((char *)this + 112);
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v19);
      IUnknown_SetSelection(ItemPtr[18], v15);
      v23 = (_QWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 14), v19);
      (*(void (__fastcall **)(_QWORD *, char *))(*v23[18] + 72LL))(v23[18], v82);
      if ( (v82[0] & 8) != 0 )
      {
        InsertMenuW(a2, v60 + a3, 0xC00u, 0LL, 0LL);
        v12 = v67;
        v7 = ++v60;
        goto LABEL_41;
      }
      v12 = v67;
      if ( !(unsigned int)CRegistryVerbsContextMenu::_GetMenuString(v67, v19, a6, v89, pvData) )
        goto LABEL_60;
      mi.cbSize = 80;
      memset_0(&mi.fMask, 0, 0x4CuLL);
      mi.wID = v68;
      mi.dwTypeData = v89;
      *(_QWORD *)&mi.fMask = 323LL;
      mi.cch = 80;
      if ( (a6 & 1) == 0 )
        break;
LABEL_16:
      mi.fState = 0;
      v24 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v73, v19);
      LODWORD(pszIconFile) = (*(__int64 (__fastcall **)(_QWORD *, void *, bool, int *))(*v24[18] + 56LL))(
                               v24[18],
                               v15,
                               ((a6 >> 10) & 1) == 0,
                               &v83);
      if ( (int)pszIconFile < 0 )
      {
        fState = mi.fState;
        if ( (_DWORD)pszIconFile == -2147483638 )
          fState = 3;
        mi.fState = fState;
      }
      else
      {
        LODWORD(v14) = mi.fState;
        if ( (v83 & 1) != 0 )
          LODWORD(v14) = 3;
        mi.fState = (unsigned int)v14;
        if ( (v83 & 4) != 0 )
        {
          v59 = 1;
          LODWORD(v14) = v83 & 8 | (unsigned int)v14;
          mi.fState = (unsigned int)v14;
        }
      }
      v7 = v60;
      MenuItemCount = v60 + a3;
      if ( (int)pszIconFile >= 0 && (v83 & 2) == 0 || (_DWORD)pszIconFile == -2147483638 )
      {
        v26 = (HDSA *)((char *)this + 112);
        v61 = 0;
        pcbData = 128;
        v27 = (HKEY *)g_pfn_DSA_GetItemPtr(*v73, v19);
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
                      (const GUID *const)&SID_DefFolderMenu,
                      &GUID_000214e4_0000_0000_c000_000000000046,
                      &ppvOut) >= 0 )
          {
            if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
                   ppvOut,
                   &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
                   &v79) >= 0 )
            {
              if ( (*(int (__fastcall **)(__int64, int *, char *))(*(_QWORD *)v79 + 24LL))(v79, &v85, v87) >= 0 )
              {
                MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(a2, (CDefFolderMenu *)ppvOut);
                if ( MenuIndexForCanonicalVerb == -1 )
                  MenuItemCount = GetMenuItemCount(a2);
                else
                  MenuItemCount = MenuIndexForCanonicalVerb - 1;
                v61 = 1;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
            v26 = (HDSA *)((char *)this + 112);
          }
        }
        if ( (v82[0] & 1) != 0 )
        {
          v51 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v26, v19);
          if ( (*(int (__fastcall **)(_QWORD *, struct IEnumExplorerCommand **))(*v51[18] + 80LL))(v51[18], &v80) >= 0 )
          {
            PopupMenu = CreatePopupMenu();
            if ( PopupMenu )
            {
              v53 = CRegistryVerbsContextMenu::_VerbCount(v67) + 16 * v70;
              if ( InsertMenuW(PopupMenu, 0, 0x400u, v53 + a4, &pvParam) )
              {
                CRegistryVerbArray::SetSubMenu((CRegistryVerbArray *)v73, v19, v53, v80, PopupMenu);
                mi.fMask |= 4u;
                ++v70;
                mi.hSubMenu = PopupMenu;
              }
              else
              {
                DestroyMenu(PopupMenu);
              }
            }
            ((void (__fastcall *)(struct IEnumExplorerCommand *))v80->lpVtbl->Release)(v80);
          }
        }
        if ( !v60 && v64 || CRegistryVerbsContextMenu::_IsValuePresent(v67, v19, L"SeparatorBefore") )
        {
          InsertMenuW(a2, MenuItemCount, 0xC00u, 0LL, 0LL);
          v30 = v61;
          ++MenuItemCount;
          if ( !v61 )
            ++v60;
        }
        else
        {
          v30 = v61;
        }
        inserted = InsertMenuItemW(a2, MenuItemCount, 1, &mi);
        if ( !v30 )
          ++v60;
        if ( !v69 )
        {
          v63 = v65;
          uItem = MenuItemCount;
        }
        ++v69;
        if ( CRegistryVerbsContextMenu::_IsValuePresent(v67, v19, L"SeparatorAfter") )
        {
          InsertMenuW(a2, MenuItemCount + 1, 0xC00u, 0LL, 0LL);
          v54 = v30 == 0;
          v7 = v60;
          if ( v54 )
            v7 = ++v60;
        }
        else
        {
          v7 = v60;
        }
        if ( v66 && v62 )
          SetMenuDefaultItem(a2, MenuItemCount, 0x400u);
        if ( !inserted && mi.hSubMenu )
          DestroyMenu(mi.hSubMenu);
        if ( (_DWORD)pszIconFile == -2147483638 )
        {
          v54 = !inserted;
          v12 = v67;
          if ( v54 || (int)CRegistryVerbsContextMenu::_StartGetStateTask(v67, v14, v68, v19) >= 0 )
            goto LABEL_41;
          v55 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v73, v19);
          if ( (*(int (__fastcall **)(_QWORD *, void *, __int64, int *))(*v55[18] + 56LL))(v55[18], v15, 1LL, &v83) >= 0 )
          {
            LODWORD(v14) = v83;
            v56 = 0;
            if ( (v83 & 3) != 0 )
            {
              v57 = mi.fState;
            }
            else
            {
              v57 = 0;
              v56 = 1;
              mi.fState = 0;
            }
            if ( (v83 & 4) != 0 )
            {
              v59 = 1;
              v56 = 1;
              mi.fState = v83 & 8 | v57;
            }
            if ( v56 )
            {
              SetMenuItemInfoW(a2, MenuItemCount, 1, &mi);
              v12 = v67;
              v7 = v60;
              goto LABEL_41;
            }
          }
          v12 = v67;
LABEL_60:
          v7 = v60;
          goto LABEL_41;
        }
      }
      v12 = v67;
LABEL_41:
      if ( ++v68 > a5 )
        goto LABEL_42;
    }
    pszIconFile = 0LL;
    v34 = (_QWORD **)g_pfn_DSA_GetItemPtr(*v73, v19);
    if ( (*(int (__fastcall **)(_QWORD *, void *, LPWSTR *))(*v34[18] + 32LL))(v34[18], v15, &pszIconFile) < 0 )
    {
      if ( (v82[0] & 0x10) == 0 || !*((_QWORD *)this + 22) && (int)LoadShield((HBITMAP *)this + 22) < 0 )
        goto LABEL_78;
      v47 = (HBITMAP)*((_QWORD *)this + 22);
      mi.fMask |= 0x80u;
      mi.hbmpItem = v47;
    }
    else
    {
      v35 = (v82[0] & 0x10) != 0 ? 0xFFFFFE00 : 0;
      v36 = PathParseIconLocationW(pszIconFile);
      if ( Shell_GetCachedImageIndexW(pszIconFile, v36, v35 + 1024) == -1 )
        goto LABEL_78;
      v76 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v38, v37, v39) + 48);
      Global_WindowsStorage_Untyped_rgshil(v76, v40, v41);
      if ( (int)CreateBitmapFromIcon(0LL, (__int64)&v77) < 0 )
        goto LABEL_78;
      v42 = v77;
      v43 = *v73;
      mi.fMask |= 0x80u;
      mi.hbmpItem = (HBITMAP)v77;
      v44 = g_pfn_DSA_GetItemPtr(v43, v19);
      v45 = v44;
      if ( v44 )
      {
        v46 = (void *)v44[19];
        if ( v46 )
          DeleteObject(v46);
        v45[19] = v42;
      }
    }
    v59 = 1;
LABEL_78:
    v48 = pszIconFile;
    pszIconFile = 0LL;
    CoTaskMemFree(v48);
    goto LABEL_16;
  }
LABEL_43:
  if ( v16 && v69 )
    InsertMenuW(a2, v7 + a3, 0xC00u, 0LL, 0LL);
  if ( v59 )
    SHEnableMenuCheckMarkOrBmp(a2, (int)v14);
  if ( v69
    && GetMenuDefaultItem(a2, 0x400u, 0) == -1
    && (v11 & 0x2020) == 0
    && v62
    && !v63
    && !CRegistryVerbsContextMenu::_IsValuePresent(v12, 0, L"NeverDefault")
    && CRegistryVerbArray::HasDefault((CRegistryVerbsContextMenu *)((char *)v10 + 112), *((HKEY *)v10 + 13)) )
  {
    SetMenuDefaultItem(a2, uItem, 0x400u);
  }
  v32 = (unsigned __int16)(16 * v70 + CRegistryVerbsContextMenu::_VerbCount(v12));
  if ( v15 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  return v32;
}
