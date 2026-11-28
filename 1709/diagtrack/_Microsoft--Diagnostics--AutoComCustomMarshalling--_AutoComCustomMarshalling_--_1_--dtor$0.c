/*
 * XREFs of _Microsoft::Diagnostics::AutoComCustomMarshalling::_AutoComCustomMarshalling_::_1_::dtor$0 @ 0x180070502
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::AutoComCustomMarshalling::_AutoComCustomMarshalling_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>(*(_QWORD *)(a2 + 80));
}
