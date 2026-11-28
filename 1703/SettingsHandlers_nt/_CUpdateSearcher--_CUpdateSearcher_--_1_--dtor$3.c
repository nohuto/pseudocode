/*
 * XREFs of _CUpdateSearcher::_CUpdateSearcher_::_1_::dtor$3 @ 0x180247429
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateSearcher::_CUpdateSearcher_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(_QWORD *)(a2 + 64) + 32LL);
}
