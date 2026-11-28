/*
 * XREFs of ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D0CF8
 * Callers:
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1801D3040 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803B39A4 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IsGroupView@CDefView@@UEAAHXZ @ 0x18003A090 (-IsGroupView@CDefView@@UEAAHXZ.c)
 *     ?_CachedIsCustomizable@CDefView@@AEAAHXZ @ 0x18003D310 (-_CachedIsCustomizable@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800B51BC (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x1801951C4 (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x1801C14F4 (-GetHideFilenamesState@CDefView@@AEAA-AW4HIDEFILENAMES_STATE@@XZ.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D0284 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D04E4 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D0AF8 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1801D0FF0 (-_InitViewMenuViews@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_IsPositionableView@CDefView@@AEAAHXZ @ 0x1801D1700 (-_IsPositionableView@CDefView@@AEAAHXZ.c)
 *     ?_IsPositionedView@CDefView@@AEAAHXZ @ 0x1801D1740 (-_IsPositionedView@CDefView@@AEAAHXZ.c)
 *     ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x1801D4010 (-_SHPrettyMenu@@YAXPEAUHMENU__@@@Z.c)
 */

void __fastcall CDefView::_InitViewMenu(CDefView *this, HMENU hMenu)
{
  UINT v4; // esi
  UINT *v5; // r14
  UINT v6; // r15d
  __int64 v7; // rbp
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  BOOL v9; // ebp
  UINT v10; // r14d
  bool v11; // zf
  UINT v12; // ebp
  UINT v13; // r15d
  UINT v14; // r14d
  UINT v15; // ebp
  HMENU SubMenu; // r14
  UINT i; // eax
  int HideFilenamesState; // eax
  int v19; // eax
  UINT v20; // eax
  UINT v21; // ebx
  __int64 v22; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0;
  v5 = (UINT *)"-p";
  v6 = CDefView::_ShowingView((IUnknown **)this) == 0;
  v7 = 20LL;
  do
  {
    EnableMenuItem(hMenu, *v5++, v6);
    --v7;
  }
  while ( v7 );
  CDefView::_InitViewMenuViews(this, hMenu);
  CDefView::_InitArrangeByMenu((IUnknown *)this, hMenu);
  CDefView::_InitSortByMenu(this, hMenu);
  CDefView::_InitGroupByMenu(this, hMenu);
  v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 154);
  v9 = 1;
  v22 = 0LL;
  if ( v8 )
    v9 = (**v8)(v8, &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac, &v22) >= 0;
  if ( !(unsigned int)CDefView::_IsPositionedView(this) || (*((_DWORD *)this + 200) & 0x40000) == 0 || (v10 = 0, !v9) )
    v10 = 1;
  EnableMenuItem(hMenu, 0x7071u, v10);
  if ( !(unsigned int)CDefView::_IsPositionableView(this)
    || (*((_DWORD *)this + 200) & 0x40000) == 0
    || (v11 = !v9, v12 = 0, v11) )
  {
    v12 = 1;
  }
  EnableMenuItem(hMenu, 0x7074u, v12);
  v13 = 8;
  if ( v10 && !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400))
    || (v14 = 8, (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 1) == 0) )
  {
    v14 = 0;
  }
  if ( v12 && !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400))
    || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 4) == 0 )
  {
    v13 = 0;
  }
  CheckMenuItem(hMenu, 0x7071u, v14);
  CheckMenuItem(hMenu, 0x7074u, v13);
  if ( (*((_DWORD *)this + 200) & 0x40000) == 0 )
  {
    v15 = 0;
    SubMenu = GetSubMenu(hMenu, 2);
    for ( i = GetMenuItemID(SubMenu, 0); i != 29698; i = GetMenuItemID(SubMenu, v15) )
    {
      if ( i == -1 )
        break;
      EnableMenuItem(SubMenu, v15++, 0x401u);
    }
  }
  HideFilenamesState = CDefView::GetHideFilenamesState((__int64)this);
  if ( !HideFilenamesState )
    goto LABEL_30;
  v19 = HideFilenamesState - 1;
  if ( !v19 )
  {
    v4 = 1;
LABEL_30:
    EnableMenuItem(hMenu, 0x7037u, v4);
    goto LABEL_31;
  }
  if ( v19 == 1 )
    DeleteMenu(hMenu, 0x7037u, 0);
LABEL_31:
  if ( !(unsigned int)CDefView::IsGroupView((CDefView *)((char *)this + 400))
    || (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163)) == 3
    && (*((_DWORD *)this + 200) & 0x20000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7053u, 0);
    DeleteMenu(hMenu, 0x7054u, 0);
  }
  if ( !(unsigned int)CDefView::_CachedIsCustomizable(this) )
  {
    v20 = SHMenuIndexFromID(hMenu, 28722LL);
    v21 = v20;
    if ( v20 != -1 )
    {
      DeleteMenu(hMenu, v20 + 1, 0x400u);
      DeleteMenu(hMenu, v21, 0x400u);
    }
  }
  _SHPrettyMenu(hMenu);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
}
