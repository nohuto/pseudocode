/*
 * XREFs of _CUpdateSearcher::_CUpdateSearcher_::_1_::dtor$1 @ 0x180232C31
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUpdateSearcher::_CUpdateSearcher_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(*(_QWORD *)(a2 + 64) + 8LL));
}
