/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180445A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc8ae8f0c3698d97519da870b6478cba_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bc8ae8f0c3698d97519da870b6478cba> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_lambda.spMarshalThis);
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
