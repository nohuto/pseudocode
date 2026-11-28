/*
 * XREFs of ??4?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180318790
 * Callers:
 *     ??4MonitorFrame@@QEAAAEAU0@AEBU0@@Z @ 0x180318888 (--4MonitorFrame@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?GetFrameForNavigate@CAllUpViewHost@@UEAA?AV?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PEAUIMultitaskingViewFrame@@I@Z @ 0x180319590 (-GetFrameForNavigate@CAllUpViewHost@@UEAA-AV-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *__fastcall Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::operator=(
        Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *this,
        const Microsoft::WRL::ComPtr<IMultitaskingViewFrame> *other)
{
  IMultitaskingViewFrame *ptr; // rdi
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  ptr = other->ptr_;
  if ( this->ptr_ != other->ptr_ )
  {
    v5.ptr_ = (IAppLayoutItem *)other->ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = ptr;
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&v5);
  }
  return this;
}
