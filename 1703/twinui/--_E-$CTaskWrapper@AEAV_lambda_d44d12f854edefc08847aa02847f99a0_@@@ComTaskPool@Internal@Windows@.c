/*
 * XREFs of ??_E?$CTaskWrapper@AEAV_lambda_d44d12f854edefc08847aa02847f99a0_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804AD830
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ServiceProviderImpl::Details::CServiceProviderImpl<<lambda_c7413b35e0013080200513360364bdcd> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d44d12f854edefc08847aa02847f99a0_ &>::`vector deleting destructor'(
        ServiceProviderImpl::Details::CServiceProviderImpl<<lambda_c7413b35e0013080200513360364bdcd> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
