/*
 * XREFs of _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::dtor$8 @ 0x18008366F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersFallback_::_1_::dtor_8(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 80));
}
