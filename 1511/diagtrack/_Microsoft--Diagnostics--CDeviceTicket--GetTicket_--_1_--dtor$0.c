/*
 * XREFs of _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$0 @ 0x1800901D9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Wrappers::Event::~Event(a2 + 72);
}
