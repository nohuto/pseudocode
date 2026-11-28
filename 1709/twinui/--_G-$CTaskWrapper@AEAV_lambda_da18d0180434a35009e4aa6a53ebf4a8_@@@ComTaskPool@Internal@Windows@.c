/*
 * XREFs of ??_G?$CTaskWrapper@AEAV_lambda_da18d0180434a35009e4aa6a53ebf4a8_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802D6540
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ServiceProviderImpl::Details::CServiceProviderImpl<<lambda_c7413b35e0013080200513360364bdcd> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_da18d0180434a35009e4aa6a53ebf4a8_ &>::`scalar deleting destructor'(
        ServiceProviderImpl::Details::CServiceProviderImpl<<lambda_c7413b35e0013080200513360364bdcd> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
