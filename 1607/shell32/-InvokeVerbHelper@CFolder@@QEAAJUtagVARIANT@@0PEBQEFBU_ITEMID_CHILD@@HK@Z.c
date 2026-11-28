/*
 * XREFs of ?InvokeVerbHelper@CFolder@@QEAAJUtagVARIANT@@0PEBQEFBU_ITEMID_CHILD@@HK@Z @ 0x180508EA8
 * Callers:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x1805051F0 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x18050A220 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z @ 0x1802AF320 (-GetMenuIndexForCanonicalVerb@@YAIPEAUHMENU__@@PEAUIContextMenu@@IPEBG@Z.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x180508B7C (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 */

__int64 __fastcall CFolder::InvokeVerbHelper(
        CFolder *this,
        struct tagVARIANT *a2,
        struct tagVARIANT *a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int a5,
        unsigned int a6)
{
  BOOL v10; // r12d
  unsigned int v11; // r14d
  HMENU PopupMenu; // rax
  HMENU v13; // rbx
  UINT MenuDefaultItem; // ecx
  UINT MenuIndexForCanonicalVerb; // esi
  bool v16; // zf
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punkSite; // [rsp+48h] [rbp-B8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszDst[272]; // [rsp+A0h] [rbp-60h] BYREF

  if ( a6 && *((_DWORD *)this + 6) )
    return 2147942405LL;
  v10 = a2->vt != 8;
  v11 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, const struct _ITEMID_CHILD *const *, GUID *, _QWORD, IUnknown **))(**((_QWORD **)this + 13) + 80LL))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 18),
         a5,
         a4,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &punk) >= 0 )
  {
    punkSite = 0LL;
    if ( CFolder::GetShellFolderView((IUnknown **)this, (struct IShellFolderView **)&punkSite) >= 0 )
      IUnknown_SetSite(punk, punkSite);
    PopupMenu = CreatePopupMenu();
    v13 = PopupMenu;
    if ( !PopupMenu )
    {
      v11 = -2147024882;
      goto LABEL_20;
    }
    ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
      punk,
      PopupMenu,
      0LL,
      1LL,
      0x7FFF,
      v10 ? 1 : 16);
    if ( v10 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v13, 0, 0);
    }
    else
    {
      if ( !SysStringLen(a2->bstrVal)
        || (MenuIndexForCanonicalVerb = GetMenuIndexForCanonicalVerb(v13, (struct IContextMenu *)punk, 1u, a2->bstrVal),
            MenuIndexForCanonicalVerb == -1)
        || (memset_0(&mii.fMask, 0, 0x4CuLL),
            mii.cbSize = 80,
            mii.fMask = 2,
            !GetMenuItemInfoW(v13, MenuIndexForCanonicalVerb, 1024, &mii)) )
      {
LABEL_18:
        DestroyMenu(v13);
LABEL_20:
        if ( punkSite )
        {
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punkSite->lpVtbl->Release)(punkSite);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        return v11;
      }
      MenuDefaultItem = mii.wID;
    }
    if ( MenuDefaultItem )
    {
      v16 = a3->vt == 8;
      *(_QWORD *)&mii.fType = *((_QWORD *)this + 18);
      *(_QWORD *)&mii.wID = (unsigned __int16)(MenuDefaultItem - 1);
      *(_QWORD *)&mii.cbSize = 56LL;
      *(_OWORD *)&mii.hSubMenu = 0LL;
      *(__m128i *)&mii.hbmpUnchecked = _mm_load_si128((const __m128i *)&_xmm);
      if ( v16 )
      {
        SHUnicodeToAnsi(a3->bstrVal, pszDst, 260);
        mii.hSubMenu = (HMENU)pszDst;
      }
      ((void (__fastcall *)(IUnknown *, tagMENUITEMINFOW *))punk->lpVtbl[1].AddRef)(punk, &mii);
    }
    goto LABEL_18;
  }
  return v11;
}
