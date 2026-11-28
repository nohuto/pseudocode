/*
 * XREFs of _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$14 @ 0x180054477
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor_14(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 64));
}
