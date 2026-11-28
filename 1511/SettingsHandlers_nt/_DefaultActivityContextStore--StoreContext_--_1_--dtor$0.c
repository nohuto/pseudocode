/*
 * XREFs of _DefaultActivityContextStore::StoreContext_::_1_::dtor$0 @ 0x180262E2B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DefaultActivityContextStore::StoreContext_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((_QWORD *)(a2 + 112));
}
