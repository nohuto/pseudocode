/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ @ 0x1800EB170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Destroy(__int64 a1)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 24);
}
