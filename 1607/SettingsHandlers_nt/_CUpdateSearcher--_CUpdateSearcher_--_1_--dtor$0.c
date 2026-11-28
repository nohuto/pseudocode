/*
 * XREFs of _CUpdateSearcher::_CUpdateSearcher_::_1_::dtor$0 @ 0x1802A4C2E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateSearcher::_CUpdateSearcher_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(__int64 **)(a2 + 64));
}
