/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingAadId_::_1_::dtor$9 @ 0x18008FD86
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::GetFlightingAadId_::_1_::dtor_9(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 80));
}
