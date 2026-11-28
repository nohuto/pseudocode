/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$17 @ 0x18009AB4D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor_17(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 80));
}
