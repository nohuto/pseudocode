/*
 * XREFs of ??4?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1802D59EC
 * Callers:
 *     ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802DD360 (-UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802E0374 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<IApplicationFrameFactory> *__fastcall Microsoft::WRL::ComPtr<IApplicationFrameFactory>::operator=(
        Microsoft::WRL::ComPtr<IApplicationFrameFactory> *this,
        const Microsoft::WRL::ComPtr<IApplicationFrameFactory> *other)
{
  IApplicationFrameFactory *ptr; // rbx
  IApplicationFrameFactory *v4; // rcx

  ptr = other->ptr_;
  if ( this->ptr_ != other->ptr_ )
  {
    if ( ptr )
      ptr->AddRef(other->ptr_);
    v4 = this->ptr_;
    this->ptr_ = ptr;
    if ( v4 )
      v4->Release(v4);
  }
  return this;
}
