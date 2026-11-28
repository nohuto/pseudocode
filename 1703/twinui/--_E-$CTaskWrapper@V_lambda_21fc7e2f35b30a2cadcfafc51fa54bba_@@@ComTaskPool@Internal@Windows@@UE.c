/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180398C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ @ 0x1803995E8 (-InternalRelease@-$ComPtr@VCFileUpdateRequest@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_21fc7e2f35b30a2cadcfafc51fa54bba_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_lambda.marshalEventArgs);
  Microsoft::WRL::ComPtr<CFileUpdateRequest>::InternalRelease(&this->_lambda.invoker.spRequest);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
