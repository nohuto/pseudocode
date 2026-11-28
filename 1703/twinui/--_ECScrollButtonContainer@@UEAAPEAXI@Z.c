/*
 * XREFs of ??_ECScrollButtonContainer@@UEAAPEAXI@Z @ 0x180338DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMultitaskingViewElementBase@@QEAA@XZ @ 0x1800E8A74 (--1CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F5380 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CScrollButtonContainer *__fastcall CScrollButtonContainer::`vector deleting destructor'(
        CScrollButtonContainer *this,
        char a2)
{
  WeakReference::CWeakRefSource<CScrollButtonContainer> *p_weakRef; // rcx

  p_weakRef = &this->_weakRef;
  if ( p_weakRef->_spWeakRef.ptr_ )
    p_weakRef->_spWeakRef.ptr_->_pRef = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p_weakRef);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&this->_spHost);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spScrollForward);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spScrollBackward);
  this->refcount_ = -1073741823;
  CMultitaskingViewElementBase::~CMultitaskingViewElementBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
