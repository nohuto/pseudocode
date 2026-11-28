/*
 * XREFs of ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x180054D1C
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180054DE0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_UseClassicViewState@@YAHXZ @ 0x1801D6C60 (-_UseClassicViewState@@YAHXZ.c)
 */

void __fastcall CDefView::_InitFromPreviousView(CDefView *this, IUnknown *a2)
{
  struct IShellViewVtbl *lpVtbl; // rax
  char v5; // al
  void *ppvOut; // [rsp+20h] [rbp-40h] BYREF
  void *v7; // [rsp+28h] [rbp-38h] BYREF
  int v8; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v10[24]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 && !*((_DWORD *)this + 355) )
  {
    if ( (unsigned int)_UseClassicViewState() )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_ViewSettings,
             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             &ppvOut) >= 0 )
      {
        v7 = 0LL;
        if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)ppvOut + 80LL))(
               ppvOut,
               &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
               &v7) >= 0 )
          (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 163) + 88LL))(*((_QWORD *)this + 163), v7);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
    }
    lpVtbl = (struct IShellViewVtbl *)a2->lpVtbl;
    v9 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
           a2,
           &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
           &v9) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 24LL))(v9, &v8) >= 0 )
    {
      v7 = 0LL;
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_ViewSettings,
             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             &v7) >= 0 )
      {
        v5 = v8;
        if ( (v8 & 2) != 0 )
        {
          ppvOut = 0LL;
          if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v7 + 80LL))(
                 v7,
                 &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 &ppvOut) >= 0 )
            (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 163) + 88LL))(*((_QWORD *)this + 163), ppvOut);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
          v5 = v8;
        }
        if ( (v5 & 1) != 0
          && (*(int (__fastcall **)(void *, _BYTE *, void **))(*(_QWORD *)v7 + 24LL))(v7, v10, &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 163) + 32LL))(
            *((_QWORD *)this + 163),
            v10,
            (unsigned int)ppvOut);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
    }
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
}
