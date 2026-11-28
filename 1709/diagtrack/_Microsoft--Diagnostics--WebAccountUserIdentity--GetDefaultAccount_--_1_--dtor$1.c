/*
 * XREFs of _Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount_::_1_::dtor$1 @ 0x180185D27
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::WebAccountUserIdentity::GetDefaultAccount_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 120));
}
