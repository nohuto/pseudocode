/*
 * XREFs of _BeginSearch_::_1_::dtor$0 @ 0x1802A4ED5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BeginSearch_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(__int64 **)(a2 + 200));
}
