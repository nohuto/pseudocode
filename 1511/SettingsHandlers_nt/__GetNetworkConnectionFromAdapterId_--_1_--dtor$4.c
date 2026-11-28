/*
 * XREFs of __GetNetworkConnectionFromAdapterId_::_1_::dtor$4 @ 0x1800A7560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetNetworkConnectionFromAdapterId_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(a2 + 48));
}
