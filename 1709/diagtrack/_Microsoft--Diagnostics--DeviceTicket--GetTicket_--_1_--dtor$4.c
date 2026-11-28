/*
 * XREFs of _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$4 @ 0x18009F0B6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Authentication::Web::Core::IWebTokenRequestFactory,wil::err_exception_policy>((__int64 *)(a2 + 80));
}
