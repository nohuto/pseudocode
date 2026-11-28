/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@EEAAXXZ @ 0x180270C80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Destroy(__int64 a1)
{
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 40);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 32);
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a1 + 24);
}
