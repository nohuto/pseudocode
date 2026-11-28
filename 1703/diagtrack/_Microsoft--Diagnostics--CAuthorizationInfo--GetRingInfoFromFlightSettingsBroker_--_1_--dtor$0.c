/*
 * XREFs of _Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker_::_1_::dtor$0 @ 0x1800F5189
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CAuthorizationInfo::GetRingInfoFromFlightSettingsBroker_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
