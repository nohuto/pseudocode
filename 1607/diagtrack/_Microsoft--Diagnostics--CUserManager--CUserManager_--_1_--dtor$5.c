/*
 * XREFs of _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$5 @ 0x180054EB4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(*(_QWORD *)(a2 + 128) + 240LL));
}
