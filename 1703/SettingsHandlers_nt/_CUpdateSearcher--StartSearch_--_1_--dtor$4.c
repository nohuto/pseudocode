/*
 * XREFs of _CUpdateSearcher::StartSearch_::_1_::dtor$4 @ 0x180247E6D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateSearcher::StartSearch_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(a2 + 32);
}
