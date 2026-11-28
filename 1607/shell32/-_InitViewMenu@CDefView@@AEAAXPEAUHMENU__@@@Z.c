/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159BBC
 * Callers:
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180158720 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801599FC (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x1800B4460 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x1800B7C30 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     SHCreateItemFromParsingName @ 0x1800FC530 (SHCreateItemFromParsingName.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159B18 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x180159E08 (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x180159EAC (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z @ 0x180159F3C (-_SetMenusForShowingView@CDefView@@AEAAXPEAUHMENU__@@PEBIIH@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B2E4 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x18015B760 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z @ 0x18015B93C (-_DeleteMenuItems@CDefView@@AEAAHPEAUHMENU__@@KK@Z.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x18015CE0C (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x18015CE54 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18015D9C0 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x180190FC4 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_InitViewMenu(CDefView *this, HMENU hMenu)
{
  int v4; // eax
  CDefView *v5; // rcx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  BOOL v7; // esi
  UINT v8; // r14d
  UINT v9; // esi
  UINT v10; // r15d
  UINT v11; // r14d
  UINT v12; // esi
  int HideFilenamesState; // eax
  int v14; // eax
  CDefView *v15; // rcx
  unsigned int v16; // r8d
  HMENU hSubMenu; // rsi
  IUnknown **v18; // r14
  bool v19; // zf
  UINT v20; // esi
  HMENU SubMenu; // r14
  UINT i; // eax
  UINT v23; // eax
  UINT v24; // ebx
  IUnknown *v25; // [rsp+40h] [rbp-49h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-41h] BYREF
  void *v27; // [rsp+50h] [rbp-39h] BYREF
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-29h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+27h] BYREF

  v4 = CDefView::_ShowingView(this);
  CDefView::_SetMenusForShowingView(v5, hMenu, (const unsigned int *)"-p", 0x14u, v4);
  CDefView::_InitViewMenuViews(this, hMenu);
  if ( (unsigned int)IsInLibrary(*((struct IShellItem **)this + 91)) )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 4;
    GetMenuItemInfoW(hMenu, 0x7006u, 0, &mii);
    hSubMenu = mii.hSubMenu;
    if ( mii.hSubMenu )
    {
      CDefView::_DeleteMenuItems(v15, mii.hSubMenu, v16, 0xFFFFFFFF);
      if ( SHCreateItemFromParsingName(
             L"shell:::{437ff9c0-a07f-4fa0-af80-84b6c6440a16}\\{ab0b0ad7-8dbb-470f-998d-4999464ae6de}",
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               &BHID_SFObject,
               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
               &punk) >= 0 )
        {
          IUnknown_SetSite(punk, (IUnknown *)this);
          if ( ((int (__fastcall *)(IUnknown *, IUnknown **))punk->lpVtbl[3].AddRef)(punk, &v25) >= 0 )
          {
            IUnknown_SetSite(v25, *((IUnknown **)this + 18));
            if ( SHCoCreateInstance(
                   0LL,
                   &CLSID_EnumExplorerCommandOnMenu,
                   0LL,
                   &GUID_974fc285_a627_490d_a293_0f5e8ab987fe,
                   &v27) >= 0 )
            {
              if ( (*(int (__fastcall **)(void *, IUnknown *))(*(_QWORD *)v27 + 24LL))(v27, v25) >= 0 )
              {
                v18 = (IUnknown **)((char *)this + 1384);
                IUnknown_SetSite(*((IUnknown **)this + 173), 0LL);
                SafeRelease<IShellItemArray>((__int64 *)this + 173);
                if ( (**(int (__fastcall ***)(void *, GUID *, char *))v27)(
                       v27,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       (char *)this + 1384) >= 0 )
                {
                  IUnknown_SetSite(*v18, (IUnknown *)this);
                  ((void (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, _DWORD))(*v18)->lpVtbl[1].QueryInterface)(
                    *v18,
                    hSubMenu,
                    0LL,
                    31744LL,
                    31791,
                    0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
            }
            IUnknown_SetSite(v25, 0LL);
            ((void (__fastcall *)(IUnknown *))v25->lpVtbl->Release)(v25);
          }
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      _SHPrettyMenu(hSubMenu);
    }
  }
  else
  {
    DeleteMenu(hMenu, 0x7006u, 0);
  }
  CDefView::_InitSortByMenu(this, hMenu);
  CDefView::_InitGroupByMenu(this, hMenu);
  v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 154);
  v7 = 1;
  v30 = 0LL;
  if ( v6 )
    v7 = (**v6)(v6, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v30) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView(this) || (*((_DWORD *)this + 200) & 0x40000) == 0 || (v8 = 0, !v7) )
    v8 = 1;
  EnableMenuItem(hMenu, 0x7071u, v8);
  if ( !(unsigned int)CDefView::_IsPositionableView(this)
    || (*((_DWORD *)this + 200) & 0x40000) == 0
    || (v19 = !v7, v9 = 0, v19) )
  {
    v9 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v9);
  v10 = 8;
  if ( v8 && !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400))
    || (v11 = 8, (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 1) == 0) )
  {
    v11 = 0;
  }
  if ( v9 && !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400))
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 4) == 0 )
  {
    v10 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v11);
  CheckMenuItem(hMenu, 0x7074u, v10);
  if ( (*((_DWORD *)this + 200) & 0x40000) == 0 )
  {
    v20 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698 && i != -1; i = GetMenuItemID(SubMenu, v20) )
      EnableMenuItem(SubMenu, v20++, 0x401u);
  }
  v12 = 0;
  HideFilenamesState = CDefView::GetHideFilenamesState(this);
  if ( !HideFilenamesState )
    goto LABEL_53;
  v14 = HideFilenamesState - 1;
  if ( !v14 )
  {
    v12 = 1;
LABEL_53:
    EnableMenuItem(hMenu, 0x7037u, v12);
    goto LABEL_20;
  }
  if ( v14 == 1 )
    DeleteMenu(hMenu, 0x7037u, 0);
LABEL_20:
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400))
    || (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163)) == 3
    && (*((_DWORD *)this + 200) & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable(this) )
  {
    v23 = SHMenuIndexFromID(hMenu, 28722LL);
    v24 = v23;
    if ( v23 != -1 )
    {
      DeleteMenu(hMenu, v23 + 1, 0x400u);
      DeleteMenu(hMenu, v24, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v30);
}
