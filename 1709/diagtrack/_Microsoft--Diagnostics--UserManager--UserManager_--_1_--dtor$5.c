/*
 * XREFs of _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$5 @ 0x1800702FA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(*(_QWORD *)(a2 + 184) + 240LL);
}
