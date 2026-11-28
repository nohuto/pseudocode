/*
 * XREFs of ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B2E4
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159BBC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800B4460 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x18015B430 (-_UnCheckMenuItems@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?CanGroupView@CDefView@@UEAAHXZ @ 0x18015B510 (-CanGroupView@CDefView@@UEAAHXZ.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x18015B93C (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x18015BA04 (-_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18015D9C0 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180190FC4 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     ?_HasMenuId@@YAHPEAUHMENU__@@I@Z @ 0x180196E74 (-_HasMenuId@@YAHPEAUHMENU__@@I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z @ 0x180282460 (-IViewSettings_IsGroupAscending@@YAHPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::_InitGroupByMenu(CDefView *this, HMENU hMenu)
{
  CDefView *v2; // rsi
  unsigned int v5; // edx
  HMENU hSubMenu; // rbx
  CDefView *v7; // rcx
  unsigned int v8; // r8d
  int v9; // r8d
  CDefView *v10; // rcx
  int IsGroupAscending; // eax
  tagMENUITEMINFOW mii; // [rsp+30h] [rbp-99h] BYREF
  int v14; // [rsp+80h] [rbp-49h] BYREF
  _BYTE v15[4]; // [rsp+84h] [rbp-45h] BYREF
  _BYTE v16[24]; // [rsp+88h] [rbp-41h] BYREF
  MENUITEMINFOW mi; // [rsp+A0h] [rbp-29h] BYREF

  v2 = (CDefView *)((char *)this + 400);
  if ( (unsigned int)CDefView::CanGroupView((CDefView *)((char *)this + 400)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7004u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      if ( (unsigned int)_HasMenuId(mii.hSubMenu, v5) )
      {
        CDefView::_DeleteMenuItems(v7, hSubMenu, v8, 0x7602u);
      }
      else
      {
        CDefView::_DeleteMenuItems(v7, hSubMenu, v8, 0x7600u);
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        mi.fMask = 18;
        mi.fType = 2048;
        mi.wID = 31490;
        InsertMenuItemW(hSubMenu, 0, 1, &mi);
      }
      CDefView::_AddColumnsToMenu(this, hSubMenu, v9, 0x7603u);
      if ( !(unsigned int)CDefView::IsGroupView(v2) )
        DeleteMenu(hSubMenu, 0x7602u, 0);
      if ( (unsigned int)CDefView::IsGroupView(v2) )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**((_QWORD **)this + 163) + 24LL))(
               *((_QWORD *)this + 163),
               v16,
               v15) >= 0
          && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *, int *))(**((_QWORD **)this + 163) + 216LL))(
               *((_QWORD *)this + 163),
               1LL,
               v16,
               &v14) >= 0
          && v14 != -30212 )
        {
          CheckMenuRadioItem(hSubMenu, 0x7603u, 0x76FFu, v14 + 30211, 8u);
        }
        EnableMenuItem(hSubMenu, 0x7600u, 0);
        EnableMenuItem(hSubMenu, 0x7601u, 0);
        IsGroupAscending = IViewSettings_IsGroupAscending(*((struct IViewSettings **)this + 163));
        CheckMenuRadioItem(hSubMenu, 0x7600u, 0x7601u, 30209 - (IsGroupAscending != 0), 8u);
      }
      else
      {
        EnableMenuItem(hSubMenu, 0x7600u, 1u);
        EnableMenuItem(hSubMenu, 0x7601u, 1u);
        CDefView::_UnCheckMenuItems(v10, hSubMenu);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 || (unsigned int)IsInLibrary(*((struct IShellItem **)this + 91)) )
  {
    DeleteMenu(hMenu, 0x7004u, 0);
  }
  else
  {
    EnableMenuItem(hMenu, 0x7004u, 1u);
  }
  return 1LL;
}
