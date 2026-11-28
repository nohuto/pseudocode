/*
 * XREFs of ??1?$ComPtr@UIShellPositionerCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x18016021C
 * Callers:
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df____::_1_::dtor$3 @ 0x1801121A9 (_ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5b_ea_1801121A9.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::ComPtr<IShellPositionerCallback>::~ComPtr<IShellPositionerCallback>(
        Microsoft::WRL::ComPtr<IShellPositionerCallback> *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase> *ptr; // rcx
  void (*Release)(void); // rax

  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerCallback,Microsoft::WRL::FtmBase>::Release(ptr);
    else
      Release();
  }
}
