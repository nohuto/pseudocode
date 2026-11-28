/*
 * XREFs of __GetNetworkConnectionFromAdapterId_::_1_::dtor$3 @ 0x1800B3AD6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetNetworkConnectionFromAdapterId_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 64);
}
