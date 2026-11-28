/*
 * XREFs of ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x1800B6000
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B6120 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?GetInheritFlags@CDefView@@UEAAJPEAW4IHVS_FLAGS@@@Z @ 0x1800B1E00 (-GetInheritFlags@CDefView@@UEAAJPEAW4IHVS_FLAGS@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_UseClassicViewState@@YAHXZ @ 0x1801944D4 (-_UseClassicViewState@@YAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_InitFromPreviousView(CDefView *this, IUnknown *a2)
{
  struct IShellViewVtbl *lpVtbl; // rax
  HRESULT (__stdcall *QueryInterface)(IShellView *, const IID *const, void **); // rax
  int Interface; // eax
  CDefView *v7; // rbx
  __int64 (__fastcall *v8)(CDefView *, enum IHVS_FLAGS *); // rax
  int InheritFlags; // eax
  char v10; // al
  void *v11; // [rsp+20h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-38h] BYREF
  int v13; // [rsp+30h] [rbp-30h] BYREF
  CDefView *v14; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v15[24]; // [rsp+40h] [rbp-20h] BYREF

  if ( a2 && !*((_DWORD *)this + 355) )
  {
    if ( (unsigned int)_UseClassicViewState() )
    {
      v11 = 0LL;
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_ViewSettings,
             &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
             &v11) >= 0 )
      {
        ppvOut = 0LL;
        if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v11 + 80LL))(
               v11,
               &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
               &ppvOut) >= 0 )
          (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 163) + 88LL))(*((_QWORD *)this + 163), ppvOut);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
    }
    lpVtbl = (struct IShellViewVtbl *)a2->lpVtbl;
    v14 = 0LL;
    QueryInterface = lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CDefView::QueryInterface )
      Interface = CDefView::QueryInterface((CDefView *)a2, &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5, (void **)&v14);
    else
      Interface = ((__int64 (__fastcall *)(IUnknown *, GUID *, CDefView **))QueryInterface)(
                    a2,
                    &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
                    &v14);
    v7 = v14;
    if ( Interface >= 0 )
    {
      v8 = *(__int64 (__fastcall **)(CDefView *, enum IHVS_FLAGS *))(*(_QWORD *)v14 + 24LL);
      if ( v8 == CDefView::GetInheritFlags )
      {
        InheritFlags = CDefView::GetInheritFlags(v14, (enum IHVS_FLAGS *)&v13);
      }
      else
      {
        InheritFlags = v8(v14, (enum IHVS_FLAGS *)&v13);
        v7 = v14;
      }
      if ( InheritFlags >= 0 )
      {
        ppvOut = 0LL;
        if ( IUnknown_QueryService(
               a2,
               (const GUID *const)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               &ppvOut) >= 0 )
        {
          v10 = v13;
          if ( (v13 & 2) != 0 )
          {
            v11 = 0LL;
            if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)ppvOut + 80LL))(
                   ppvOut,
                   &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                   &v11) >= 0 )
              (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 163) + 88LL))(*((_QWORD *)this + 163), v11);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v11);
            v10 = v13;
          }
          if ( (v10 & 1) != 0
            && (*(int (__fastcall **)(void *, _BYTE *, void **))(*(_QWORD *)ppvOut + 24LL))(ppvOut, v15, &v11) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)this + 163) + 32LL))(
              *((_QWORD *)this + 163),
              v15,
              (unsigned int)v11);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvOut);
        v7 = v14;
      }
    }
    if ( v7 )
      (*(void (__fastcall **)(CDefView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
}
