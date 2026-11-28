/*
 * XREFs of _GetConnectionSharingState_::_1_::dtor$2 @ 0x1800B172F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetConnectionSharingState_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 64);
}
