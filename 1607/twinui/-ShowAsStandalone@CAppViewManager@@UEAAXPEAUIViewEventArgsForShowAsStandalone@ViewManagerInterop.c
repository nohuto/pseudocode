/*
 * XREFs of ?ShowAsStandalone@CAppViewManager@@UEAAXPEAUIViewEventArgsForShowAsStandalone@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18029CF00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019EAA0 (-InternalRelease@-$ComPtr@VCAppViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Callback@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIAsyncCallback@@@01@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@Z @ 0x1802992FC (--$Callback@UIAsyncCallback@@V_lambda_7588f9a1f50dd5d662fd9f7f602d5568_@@@WRL@Microsoft@@YA-AV-$.c)
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::_lambda_c351e73145b1a7309d9c017ad02832ac_ @ 0x18029A478 (_lambda_c351e73145b1a7309d9c017ad02832ac_--_lambda_c351e73145b1a7309d9c017ad02832ac_.c)
 *     _lambda_c351e73145b1a7309d9c017ad02832ac_::__lambda_c351e73145b1a7309d9c017ad02832ac_ @ 0x18029A6B0 (_lambda_c351e73145b1a7309d9c017ad02832ac_--__lambda_c351e73145b1a7309d9c017ad02832ac_.c)
 *     ?_QueueOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z @ 0x1802A22EC (-_QueueOperation@CAppViewManager@@AEAAJPEAUIAsyncCallback@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CAppViewManager::ShowAsStandalone(
        CAppViewManager *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForShowAsStandalone *a2)
{
  CAppViewManager *v3; // rbx
  __int64 *v4; // rax
  int v5; // eax
  CAppViewManager *v6; // [rsp+28h] [rbp-28h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForShowAsStandalone *v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+38h] [rbp-18h] BYREF
  struct IAsyncCallback *v9; // [rsp+70h] [rbp+20h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForShowAsStandalone *v10; // [rsp+78h] [rbp+28h] BYREF
  __int64 v11; // [rsp+80h] [rbp+30h] BYREF

  v3 = (CAppViewManager *)((char *)this - 24);
  v11 = (__int64)this - 24;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v11);
  v10 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
  v6 = v3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
  v7 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v7);
  v4 = lambda_c351e73145b1a7309d9c017ad02832ac_::_lambda_c351e73145b1a7309d9c017ad02832ac_(v8, (__int64 *)&v6);
  Microsoft::WRL::Callback<IAsyncCallback,_lambda_7588f9a1f50dd5d662fd9f7f602d5568_>(&v9, (__int64)v4);
  v5 = CAppViewManager::_QueueOperation(v3, v9);
  if ( v5 < 0 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventArgsForShowAsStandalone *, _QWORD))(*(_QWORD *)a2 + 88LL))(
      a2,
      (unsigned int)v5);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((__int64 *)&v9);
  lambda_c351e73145b1a7309d9c017ad02832ac_::__lambda_c351e73145b1a7309d9c017ad02832ac_((__int64 *)&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<CAppViewManager>::InternalRelease(&v11);
}
