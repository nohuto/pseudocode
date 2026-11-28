/*
 * XREFs of ?TryInvokeBack@CTaskWindow@@UEAAJPEAUIAsyncCallback@@@Z @ 0x18000FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@01@V_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_@@@Z @ 0x180006B00 (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewHandledEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006BD0 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shel.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C034 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTaskWindow::TryInvokeBack(CTaskWindow *this, struct IAsyncCallback *a2)
{
  __int64 v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v9[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IAsyncCallback *v10; // [rsp+50h] [rbp+20h] BYREF
  struct IAsyncCallback *v11; // [rsp+60h] [rbp+30h] BYREF
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF

  v9[1] = -2LL;
  v4 = 0LL;
  if ( *((_QWORD *)this + 6) )
  {
    v12 = 0LL;
    if ( a2 )
    {
      v11 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
      v10 = a2;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v10);
      v5 = Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>,_lambda_bb53b5fe8a8fe7aaaab0842c0b16e7d4_>(
             v9,
             (__int64)&v10);
      v6 = 0LL;
      if ( &v10 != (struct IAsyncCallback **)v5 )
      {
        v6 = *v5;
        *v5 = 0LL;
      }
      v10 = 0LL;
      v4 = v6;
      v12 = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease((__int64 *)&v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease(v9);
      Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease(&v11);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 136LL))(*((_QWORD *)this + 6), v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewHandledEventArgs *>>::InternalRelease(&v12);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return v7;
}
