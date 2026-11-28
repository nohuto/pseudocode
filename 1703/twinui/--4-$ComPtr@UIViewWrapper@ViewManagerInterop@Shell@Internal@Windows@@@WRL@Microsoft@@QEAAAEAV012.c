/*
 * XREFs of ??4?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800B5C88
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18004860C (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x18030B234 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *__fastcall Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::operator=(
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *this,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *other)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v6 != other )
  {
    ptr = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)other->ptr_;
    other->ptr_ = 0LL;
  }
  v4 = this->ptr_;
  this->ptr_ = ptr;
  v6.ptr_ = (ICallingProcessInfo *)v4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v6);
  return this;
}
