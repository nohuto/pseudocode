/*
 * XREFs of ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800D6830
 * Callers:
 *     ?SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z @ 0x1800D74D0 (-SetFrameInteractionHandler@CMultitaskingViewFrame@@UEAAJPEAUIFrameInteractionEvents@@@Z.c)
 *     ??4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z @ 0x1803187D8 (--4MonitorFrame@@QEAAAEAU0@$$QEAU0@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *__fastcall Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
        Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *this,
        Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *other)
{
  IMultitaskingViewFrame *ptr; // rcx
  CMultitaskingViewFrame *v4; // rax
  Microsoft::WRL::ComPtr<CMultitaskingViewFrame> v6; // [rsp+30h] [rbp+8h] BYREF

  ptr = 0LL;
  if ( &v6 != other )
  {
    ptr = other->ptr_;
    other->ptr_ = 0LL;
  }
  v4 = (CMultitaskingViewFrame *)this->ptr_;
  this->ptr_ = ptr;
  v6.ptr_ = v4;
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease(&v6);
  return this;
}
