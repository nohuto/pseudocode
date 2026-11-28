/*
 * XREFs of ?ViewAppIdChangedInternal@VirtualPinnedAppsHandler@@UEAAJPEAUIApplicationView@@@Z @ 0x180146330
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x1800906E0 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z @ 0x18009D510 (-GetAppUserModelId@CWin32ApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180144D54 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z @ 0x180146BA0 (-IsViewPinned@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEA_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtualPinnedAppsHandler::ViewAppIdChangedInternal(
        VirtualPinnedAppsHandler *this,
        struct IApplicationView *a2)
{
  __int64 (__fastcall *v4)(CWin32ApplicationView *, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  const WCHAR *v6; // r8
  _QWORD *v7; // rbx
  _QWORD *v8; // rdi
  CVirtualDesktopVisibilityPolicy *v9; // rcx
  bool (*v10)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, bool *); // rax
  char IsViewPinned; // al
  unsigned int v12; // ebx
  const WCHAR *v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rdx
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h]
  __int64 v23; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  const WCHAR *v25; // [rsp+88h] [rbp+38h] BYREF
  __int64 v26; // [rsp+90h] [rbp+40h] BYREF

  pv = 0LL;
  v22 = -1LL;
  v23 = -1LL;
  v4 = *(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int16 **))(*(_QWORD *)a2 + 112LL);
  if ( v4 == CWin32ApplicationView::GetAppUserModelId )
    AppUserModelId = CWin32ApplicationView::GetAppUserModelId(a2, (unsigned __int16 **)&pv);
  else
    AppUserModelId = v4(a2, (unsigned __int16 **)&pv);
  if ( AppUserModelId >= 0 )
  {
    v6 = (const WCHAR *)pv;
    v25 = (const WCHAR *)pv;
    v7 = (_QWORD *)*((_QWORD *)this + 11);
    v8 = (_QWORD *)*((_QWORD *)this + 10);
    if ( v8 != v7 )
    {
      while ( 1 )
      {
        v14 = v8[3] < 8uLL ? (const WCHAR *)v8 : (const WCHAR *)*v8;
        if ( CompareStringOrdinal(v14, -1, v6, -1, 1) == 2 )
          break;
        v8 += 4;
        if ( v8 == v7 )
          goto LABEL_5;
        v6 = v25;
      }
      LOBYTE(v15) = 1;
      v16 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 7) + 112LL))(
              *((_QWORD *)this + 7),
              a2,
              v15);
      v12 = v16;
      if ( v16 >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 5) + 184LL))(
                *((_QWORD *)this + 5),
                a2);
        v12 = v16;
        if ( v16 >= 0 )
          goto LABEL_8;
        v17 = 242LL;
      }
      else
      {
        v17 = 241LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_9;
    }
  }
LABEL_5:
  v9 = (CVirtualDesktopVisibilityPolicy *)*((_QWORD *)this + 7);
  v10 = *(bool (**)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, bool *))(*(_QWORD *)v9 + 120LL);
  if ( v10 == CVirtualDesktopVisibilityPolicy::IsViewPinned )
    IsViewPinned = CVirtualDesktopVisibilityPolicy::IsViewPinned(v9, a2, (bool *)&v25);
  else
    IsViewPinned = ((__int64 (__fastcall *)(CVirtualDesktopVisibilityPolicy *, struct IApplicationView *, const WCHAR **))v10)(
                     v9,
                     a2,
                     &v25);
  if ( !IsViewPinned || !(_BYTE)v25 )
    goto LABEL_8;
  v26 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 280LL))(*((_QWORD *)this + 5))
    || (v18 = *((_QWORD *)this + 5),
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26),
        v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 216LL))(v18, &v26),
        v12 = v19,
        v19 >= 0) )
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 7) + 128LL))(
            *((_QWORD *)this + 7),
            a2,
            v26);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 255LL;
      goto LABEL_33;
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *))(**((_QWORD **)this + 5) + 184LL))(
            *((_QWORD *)this + 5),
            a2);
    v12 = v19;
    if ( v19 < 0 )
    {
      v20 = 256LL;
      goto LABEL_33;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26);
LABEL_8:
    v12 = 0;
    goto LABEL_9;
  }
  v20 = 253LL;
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v20,
    (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppinnedapphandler.cpp",
    (const char *)(unsigned int)v19);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26);
LABEL_9:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v22 = 0LL;
  v23 = 0LL;
  return v12;
}
