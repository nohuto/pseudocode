/*
 * XREFs of ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x180078FB8
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x180079550 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x18041F870 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x18003A4F0 (-GetAutoArrange@CDefView@@UEAAJXZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x18003AC40 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003EE00 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x1800791DC (-_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x18007926C (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800794C4 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x1800D26C4 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?IsEnabled@IconLayoutStore@@QEAA_NXZ @ 0x1800D2788 (-IsEnabled@IconLayoutStore@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_UpdateLayoutStoreState(CDesktopBrowser *this)
{
  CDefView *v2; // rcx
  HRESULT (__fastcall *v3)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(struct IViewSettings **, enum FOLDERVIEWMODE *, int *); // rax
  int ViewModeAndIconSize; // eax
  char IsUserPositionedView; // r15
  __int64 (*v9)(void); // rax
  int AutoArrange; // eax
  HWND v11; // rcx
  int v12; // esi
  char v13; // r12
  char v14; // di
  IconLayoutStore *v15; // rcx
  char v16; // r14
  int v18; // eax
  int inited; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  LPARAM lParam; // [rsp+20h] [rbp-20h] BYREF
  CDefView *v23; // [rsp+28h] [rbp-18h] BYREF
  int v24; // [rsp+30h] [rbp-10h] BYREF
  enum FOLDERVIEWMODE v25; // [rsp+34h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]

  v2 = (CDefView *)*((_QWORD *)this + 20);
  if ( !v2 )
    return 2147500037LL;
  if ( *((_BYTE *)this + 305) )
  {
    v23 = 0LL;
    v3 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v2;
    if ( v3 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v23);
    else
      Interface = v3(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v23);
    v5 = Interface;
    if ( Interface < 0 )
    {
      v20 = (unsigned int)Interface;
      v21 = 1555LL;
      goto LABEL_36;
    }
    v6 = *(__int64 (__fastcall **)(struct IViewSettings **, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)v23 + 288LL);
    if ( v6 == CDefView::GetViewModeAndIconSize )
      ViewModeAndIconSize = CDefView::GetViewModeAndIconSize((struct IViewSettings **)v23, &v25, &v24);
    else
      ViewModeAndIconSize = v6((struct IViewSettings **)v23, &v25, &v24);
    v5 = ViewModeAndIconSize;
    if ( ViewModeAndIconSize < 0 )
    {
      v20 = (unsigned int)ViewModeAndIconSize;
      v21 = 1559LL;
      goto LABEL_36;
    }
    IsUserPositionedView = CDesktopBrowser::_IsUserPositionedView(this);
    v9 = *(__int64 (**)(void))(*(_QWORD *)v23 + 112LL);
    if ( (char *)v9 == (char *)CDefView::GetAutoArrange )
      AutoArrange = CDefView::GetAutoArrange((struct IViewSettings **)v23);
    else
      AutoArrange = v9();
    v11 = (HWND)*((_QWORD *)this + 19);
    v12 = AutoArrange;
    v13 = AutoArrange == 0;
    if ( v11 )
    {
      lParam = 0LL;
      EnumChildWindows(v11, _Enum_Find_ListView, (LPARAM)&lParam);
      v11 = (HWND)lParam;
    }
    v14 = 0;
    v16 = (SendMessageW(v11, 0x1037u, 0LL, 0LL) & 0x80000) != 0;
    if ( v12 && IsUserPositionedView )
    {
      if ( !IconLayoutStore::IsEnabled(v15) )
        CDesktopBrowser::_AddCurLayout(this);
      *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 1;
    }
    else
    {
      v14 = 1;
      *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 0;
    }
    if ( *((_DWORD *)this + 77) != v24 )
    {
      *((_DWORD *)this + 77) = v24;
      v14 = 1;
    }
    if ( *((_BYTE *)this + 312) != IsUserPositionedView )
    {
      *((_BYTE *)this + 312) = IsUserPositionedView;
      v14 = 1;
    }
    if ( *((_BYTE *)this + 313) != v13 )
    {
      *((_BYTE *)this + 313) = v13;
      v14 = 1;
    }
    if ( *((_BYTE *)this + 314) != v16 )
    {
      *((_BYTE *)this + 314) = v16;
      v14 = 1;
    }
    if ( v14 )
    {
      v18 = IconLayoutStore::ClearLayoutStore(*((IconLayoutStore **)this + 37));
      v5 = v18;
      if ( v18 < 0 )
      {
        v20 = (unsigned int)v18;
        v21 = 1611LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v21,
          (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)v20,
          lParam);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
        return v5;
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v23);
    return 0LL;
  }
  inited = CDesktopBrowser::_InitLayoutStoreState(this);
  v5 = inited;
  if ( inited >= 0 )
  {
    *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x60D,
    (unsigned int)"shell\\shell32\\unicpp\\desktop.cpp",
    (const char *)(unsigned int)inited,
    lParam);
  return v5;
}
