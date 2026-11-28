/*
 * XREFs of _GetNetworkName_::_1_::dtor$2 @ 0x1800B2848
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNetworkName_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 48);
}
