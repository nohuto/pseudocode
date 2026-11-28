/*
 * XREFs of _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$11 @ 0x18008B618
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 104));
}
