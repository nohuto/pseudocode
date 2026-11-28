/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_cafdc4380dd9fdba715c2529bf7bdc89_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18027A7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cafdc4380dd9fdba715c2529bf7bdc89_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_abe6c563be9f7426e2946c57f8c07dd4> > *this,
        char a2)
{
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
