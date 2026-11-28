/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800C4EA8
 * Callers:
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$4 @ 0x180090209 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$5 @ 0x180090215 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$14 @ 0x180090275 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$19 @ 0x180090AF6 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$19.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
