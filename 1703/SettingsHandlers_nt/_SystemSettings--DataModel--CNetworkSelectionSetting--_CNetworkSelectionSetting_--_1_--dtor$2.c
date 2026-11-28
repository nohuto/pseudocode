/*
 * XREFs of _SystemSettings::DataModel::CNetworkSelectionSetting::_CNetworkSelectionSetting_::_1_::dtor$2 @ 0x1800B0792
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_CNetworkSelectionSetting_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(_QWORD *)(a2 + 64) + 920LL);
}
