/*
 * XREFs of _lambda_7588f9a1f50dd5d662fd9f7f602d5568_::operator() @ 0x18029AB34
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details@WRL@Microsoft@@UEAAJJ@Z @ 0x18029C6B0 (-Invoke@-$InvokeHelper@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@$00@Details@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@Z @ 0x18029924C (--$Callback@UIAsyncCallback@@V_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_@@@WRL@Microsoft@@YA-AV-$.c)
 *     ?WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAUHWND__@@@Z @ 0x1802A0C74 (-WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@P.c)
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_KPEAUIAsyncCallback@@@Z @ 0x1802A2468 (-_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0W4APPLICATION_VIEW_SIZE_PREFERENCE@@1_K.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_7588f9a1f50dd5d662fd9f7f602d5568_::operator()(_QWORD *a1, int a2)
{
  HWND v3; // r14
  __int64 v4; // rbx
  int v5; // ebx
  HWND v6; // rsi
  __int64 v7; // rbx
  HWND v8; // rbx
  HWND v10; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+30h] BYREF
  int v15; // [rsp+A8h] [rbp+38h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v16; // [rsp+B0h] [rbp+40h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v17; // [rsp+B8h] [rbp+48h] BYREF

  v15 = a2;
  v13[1] = -2LL;
  v17 = 0LL;
  v3 = 0LL;
  v10 = 0LL;
  v4 = a1[1];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v4 + 48LL))(
         v4,
         &v17);
  if ( v5 >= 0 )
  {
    v5 = WindowFromViewWrapper(v17, &v10);
    v3 = v10;
  }
  v16 = 0LL;
  v6 = 0LL;
  v10 = 0LL;
  if ( v5 >= 0 )
  {
    v7 = a1[1];
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
    v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)v7 + 56LL))(
           v7,
           &v16);
    if ( v5 >= 0 )
    {
      v5 = WindowFromViewWrapper(v16, &v10);
      v6 = v10;
    }
  }
  v14 = 0;
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)a1[1] + 64LL))(a1[1], &v14);
  v15 = 0;
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)a1[1] + 72LL))(a1[1], &v15);
  v11 = 0LL;
  if ( v5 < 0 || (v5 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)a1[1] + 80LL))(a1[1], &v11), v5 < 0) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)a1[1] + 88LL))(a1[1], (unsigned int)v5);
  }
  else
  {
    v13[0] = a1[1];
    v8 = (HWND)v13[0];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v13);
    v10 = v8;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
    Microsoft::WRL::Callback<IAsyncCallback,_lambda_503ebe0163e8a71b07c8f222ec0f9c4b_>(&v12, (__int64 *)&v10);
    v5 = CAppViewManager::_ShowViewAsyncWorker(*a1, v3, v6, v14, v15, v11, v12);
    Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v17);
  return (unsigned int)v5;
}
