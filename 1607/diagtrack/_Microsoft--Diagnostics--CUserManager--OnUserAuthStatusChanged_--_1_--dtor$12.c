/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$12 @ 0x18009AB1D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 120));
}
