/*
 * XREFs of _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$13 @ 0x18007260A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor_13(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(a2 + 88);
}
