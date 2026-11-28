/*
 * XREFs of ?_HandleApplicationCreation@CImmersiveWindowManager@@AEAAJPEAUIImmersiveApplicationInternal@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z @ 0x18016BA00
 * Callers:
 *     ?HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4IWM_ACTION_TYPE@@PEAUITaskWindow@@@Z @ 0x18016BC20 (-HandleWindowAction@CImmersiveWindowManager@@UEAAJPEAUIImmersiveApplicationInternal@@PEAUHWND__@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z @ 0x180097C30 (-HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell.c)
 *     ?PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@Z @ 0x1800ED080 (-PositionNewCreatedApp@CClassicWindowActivationBasedCollection@@UEAAJAEBV-$ComPtr@UIClassicWindo.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveWindowManager::_HandleApplicationCreation(
        IUnknown *punkSite,
        IUnknown *this,
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *a3,
        struct ITaskWindow *a4)
{
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rax
  int v9; // eax
  int v10; // ebx
  void *v11; // r8
  IUnknown *v12; // rcx
  ULONG (__cdecl *v13)(IUnknown *__hidden); // rax
  int v14; // eax
  IUnknown *v16; // [rsp+48h] [rbp+10h] BYREF

  IUnknown_SetSite(this, punkSite);
  AddRef = this->__vftable[1].AddRef;
  if ( (char *)AddRef == (char *)CImmersiveApp::HandleInitialViewCreation )
    v9 = CImmersiveApp::HandleInitialViewCreation((CImmersiveApp *)this, a3, a4);
  else
    v9 = ((__int64 (__fastcall *)(IUnknown *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *, struct ITaskWindow *))AddRef)(
           this,
           a3,
           a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v16 = this;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v16);
    v12 = punkSite + 20;
    v13 = punkSite[20].AddRef;
    if ( (char *)v13 == (char *)CClassicWindowActivationBasedCollection::PositionNewCreatedApp )
      v14 = CClassicWindowActivationBasedCollection::PositionNewCreatedApp(v12, (__int64 *)&v16, v11);
    else
      v14 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))v13)(v12, &v16);
    v10 = v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( v10 < 0 )
      IUnknown_SetSite(this, 0LL);
  }
  return (unsigned int)v10;
}
