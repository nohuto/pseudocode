/*
 * XREFs of ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C740
 * Callers:
 *     ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1800212B0 (-ShowComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180021480 (-HideComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 *     ?CloseComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180206970 (-CloseComponent@ComponentUIPlugin@@UEAAJKI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
        Microsoft::WRL::ComPtr<IInspectable> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> > p)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx

  ptr = p.ptr_->ptr_;
  if ( p.ptr_->ptr_ )
  {
    p.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return ((__int64 (__fastcall *)(IInspectable *, GUID *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_8ab3bd56_9b4a_45da_b2fc_9b9d331c012e,
           p.ptr_);
}
