/*
 * XREFs of _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$6 @ 0x1800716B5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(a2 + 96);
}
