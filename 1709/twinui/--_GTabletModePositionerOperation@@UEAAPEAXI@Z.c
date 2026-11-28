/*
 * XREFs of ??_GTabletModePositionerOperation@@UEAAPEAXI@Z @ 0x18042A5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CAppLayoutOperation@@QEAA@XZ @ 0x1803E5428 (--1CAppLayoutOperation@@QEAA@XZ.c)
 */

PPILayoutOperation *__fastcall TabletModePositionerOperation::`scalar deleting destructor'(
        PPILayoutOperation *this,
        char a2)
{
  DeleteCriticalSection(&this->_cs);
  this->refcount_ = -1073741823;
  CAppLayoutOperation::~CAppLayoutOperation(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CAppLayoutOperation,Microsoft::WRL::ChainInterfaces<IPPILayoutOperation,IAppLayoutOperationBuilder,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> >);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
