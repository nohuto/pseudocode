/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$4 @ 0x18008FF9F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
