/*
 * XREFs of _CUpdateSearcher::StartSearch_::_1_::dtor$1 @ 0x1802A5737
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateSearcher::StartSearch_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(__int64 **)(a2 + 48));
}
