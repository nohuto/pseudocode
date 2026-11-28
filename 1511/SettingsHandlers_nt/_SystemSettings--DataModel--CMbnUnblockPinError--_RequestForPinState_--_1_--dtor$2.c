/*
 * XREFs of _SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor$2 @ 0x180084E22
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::_RequestForPinState_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 56);
}
