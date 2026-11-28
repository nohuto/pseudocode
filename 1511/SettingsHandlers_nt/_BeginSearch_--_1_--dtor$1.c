/*
 * XREFs of _BeginSearch_::_1_::dtor$1 @ 0x180232EEE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BeginSearch_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(*(_QWORD **)(a2 + 216));
}
