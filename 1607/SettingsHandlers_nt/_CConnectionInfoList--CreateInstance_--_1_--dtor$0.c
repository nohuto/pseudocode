/*
 * XREFs of _CConnectionInfoList::CreateInstance_::_1_::dtor$0 @ 0x1802AFA5A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConnectionInfoList::CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 88));
}
