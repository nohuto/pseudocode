/*
 * XREFs of _SystemSettings::Personalization::SetSpotlightSessionContextParameters_::_1_::dtor$2 @ 0x1800298CE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::SetSpotlightSessionContextParameters_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)(a2 + 56));
}
