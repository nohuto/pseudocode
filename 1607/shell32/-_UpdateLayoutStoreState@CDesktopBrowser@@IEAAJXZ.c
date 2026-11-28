/*
 * XREFs of ?_UpdateLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC634
 * Callers:
 *     ?_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ @ 0x1800CCC44 (-_HandleMonSetupChange@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCD24 (-_SaveCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ClearLayoutStore@IconLayoutStore@@QEAAJXZ @ 0x180064438 (-ClearLayoutStore@IconLayoutStore@@QEAAJXZ.c)
 *     ?GetAutoArrange@CDefView@@UEAAJXZ @ 0x1800B4A10 (-GetAutoArrange@CDefView@@UEAAJXZ.c)
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1800B52D0 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC810 (-_IsUserPositionedView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ @ 0x1800CC8A4 (-_InitLayoutStoreState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_AddCurLayout@CDesktopBrowser@@IEAAJXZ @ 0x1800CCBB0 (-_AddCurLayout@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1800CCDAC (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::_UpdateLayoutStoreState(CDesktopBrowser *this)
{
  CDefView *v2; // rcx
  HRESULT (__fastcall *v3)(CDefView *, const struct _GUID *, void **); // rax
  HRESULT Interface; // eax
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(CDefView *, enum FOLDERVIEWMODE *, int *); // rax
  int ViewModeAndIconSize; // eax
  char IsUserPositionedView; // si
  __int64 (*v9)(void); // rax
  int AutoArrange; // eax
  CDesktopBrowser *v11; // rcx
  char v12; // r15
  HWND Listview; // rax
  char v14; // di
  char v15; // r14
  int v16; // eax
  int inited; // eax
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  CDefView *v21; // [rsp+20h] [rbp-20h] BYREF
  int v22; // [rsp+28h] [rbp-18h] BYREF
  enum FOLDERVIEWMODE v23; // [rsp+2Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v2 = (CDefView *)*((_QWORD *)this + 20);
  if ( !v2 )
    return 2147500037LL;
  if ( *((_BYTE *)this + 305) )
  {
    v21 = 0LL;
    v3 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v2;
    if ( v3 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v21);
    else
      Interface = v3(v2, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v21);
    v5 = Interface;
    if ( Interface < 0 )
    {
      v19 = (unsigned int)Interface;
      v20 = 1625LL;
    }
    else
    {
      v6 = *(__int64 (__fastcall **)(CDefView *, enum FOLDERVIEWMODE *, int *))(*(_QWORD *)v21 + 288LL);
      if ( v6 == CDefView::GetViewModeAndIconSize )
        ViewModeAndIconSize = CDefView::GetViewModeAndIconSize(v21, &v23, &v22);
      else
        ViewModeAndIconSize = v6(v21, &v23, &v22);
      v5 = ViewModeAndIconSize;
      if ( ViewModeAndIconSize < 0 )
      {
        v19 = (unsigned int)ViewModeAndIconSize;
        v20 = 1629LL;
      }
      else
      {
        IsUserPositionedView = CDesktopBrowser::_IsUserPositionedView(this);
        v9 = *(__int64 (**)(void))(*(_QWORD *)v21 + 112LL);
        if ( (char *)v9 == (char *)CDefView::GetAutoArrange )
          AutoArrange = CDefView::GetAutoArrange((struct IViewSettings **)v21);
        else
          AutoArrange = v9();
        v12 = AutoArrange == 0;
        Listview = CDesktopBrowser::_GetListview(v11, *((HWND *)this + 19));
        v14 = 0;
        v15 = (SendMessageW(Listview, 0x1037u, 0LL, 0LL) & 0x80000) != 0;
        if ( !v12 && IsUserPositionedView )
        {
          if ( !*(_BYTE *)(*((_QWORD *)this + 37) + 12LL) )
            CDesktopBrowser::_AddCurLayout(this);
          *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 1;
        }
        else
        {
          v14 = 1;
          *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 0;
        }
        if ( *((_DWORD *)this + 77) != v22 )
        {
          *((_DWORD *)this + 77) = v22;
          v14 = 1;
        }
        if ( *((_BYTE *)this + 312) != IsUserPositionedView )
        {
          *((_BYTE *)this + 312) = IsUserPositionedView;
          v14 = 1;
        }
        if ( *((_BYTE *)this + 313) != v12 )
        {
          *((_BYTE *)this + 313) = v12;
          v14 = 1;
        }
        if ( *((_BYTE *)this + 314) != v15 )
        {
          *((_BYTE *)this + 314) = v15;
          v14 = 1;
        }
        if ( !v14 || (v16 = IconLayoutStore::ClearLayoutStore(*((HDPA **)this + 37)), v5 = v16, v16 >= 0) )
        {
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v21);
          return 0LL;
        }
        v19 = (unsigned int)v16;
        v20 = 1681LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)v19);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v21);
  }
  else
  {
    inited = CDesktopBrowser::_InitLayoutStoreState(this);
    v5 = inited;
    if ( inited >= 0 )
    {
      *(_BYTE *)(*((_QWORD *)this + 37) + 12LL) = 1;
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x653,
      (__int64)"shell\\shell32\\unicpp\\desktop.cpp",
      (const char *)(unsigned int)inited);
  }
  return v5;
}
