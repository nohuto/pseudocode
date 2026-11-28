/*
 * XREFs of __GetNetworkConnectionFromAdapterId_::_1_::dtor$1 @ 0x1800A90A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetNetworkConnectionFromAdapterId_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 64));
}
