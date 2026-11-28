/*
 * XREFs of _lambda_c351e73145b1a7309d9c017ad02832ac_::operator() @ 0x18029ADB8
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C770 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_c351e73145b1a7309d9c017ad02832ac_@@$00@Details@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@@Z @ 0x1802991F4 (--$Callback@UIAsyncCallback@@V_lambda_01be6271f4fac951ac634b4cea3568f0_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ?WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAUHWND__@@@Z @ 0x1802A0C74 (-WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@P.c)
 *     ?_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCallback@@@Z @ 0x1802A2B44 (-_SwitchAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4VIEW_SWITCH_PREFERENCES@@PEAUIAsyncCall.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_c351e73145b1a7309d9c017ad02832ac_::operator()(_QWORD *a1, unsigned int a2)
{
  HWND v3; // r14
  __int64 v4; // rbx
  int v5; // ebx
  HWND v6; // rsi
  __int64 v7; // rbx
  HWND v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+38h] [rbp-18h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v12; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v13; // [rsp+88h] [rbp+38h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v14; // [rsp+90h] [rbp+40h] BYREF
  HWND v15; // [rsp+98h] [rbp+48h] BYREF

  v13 = a2;
  v11[1] = -2LL;
  v12 = 0LL;
  v3 = 0LL;
  v15 = 0LL;
  v4 = a1[1];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v4 + 48LL))(
         v4,
         &v12);
  if ( v5 >= 0 )
  {
    v10 = 0LL;
    v5 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
           &v12,
           &v10);
    if ( v5 >= 0 )
    {
      v5 = WindowFromViewWrapper(v12, &v15);
      v3 = v15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  v14 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = a1[1];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
    v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v7 + 56LL))(
           v7,
           &v14);
    if ( v5 >= 0 )
    {
      v5 = WindowFromViewWrapper(v14, &v15);
      v6 = v15;
    }
  }
  v13 = 0;
  if ( v5 < 0
    || (v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)a1[1] + 64LL))(a1[1], &v13), v5 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[1] + 72LL))(a1[1], (unsigned int)v5);
  }
  else
  {
    v11[0] = a1[1];
    v8 = (HWND)v11[0];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v11);
    v15 = v8;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v15);
    Microsoft::WRL::Callback<IAsyncCallback,_lambda_01be6271f4fac951ac634b4cea3568f0_>(&v10, (__int64 *)&v15);
    v5 = CAppViewManager::_SwitchAsyncWorker(*a1, v3, v6, v13, v10);
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v14);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v5;
}
