/*
 * XREFs of ?Run@?$functor_wrapper_void@AEAV_lambda_ccc22b2ea159da18fda8e79e8260e1ba_@@@details@wil@@UEAAJXZ @ 0x1800D1C40
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ @ 0x1800D0928 (-LoadColorProfiles@DisplayColorProfileBase@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void<_lambda_ccc22b2ea159da18fda8e79e8260e1ba_ &>::Run(__int64 a1)
{
  SystemSettings::DataModel::DisplayColorProfileBase::LoadColorProfiles(**(SystemSettings::DataModel::DisplayColorProfileBase ***)(a1 + 8));
  return 0LL;
}
