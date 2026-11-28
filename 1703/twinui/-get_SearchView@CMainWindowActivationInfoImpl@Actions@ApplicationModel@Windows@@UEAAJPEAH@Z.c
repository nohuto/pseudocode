/*
 * XREFs of ?get_SearchView@CMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@UEAAJPEAH@Z @ 0x1800CDF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl::get_SearchView(
        OneCoreContracts::Details::ExtensionInfoRegistry *this,
        unsigned int *result)
{
  *result = this->m_velocityFeatureId;
  return 0LL;
}
