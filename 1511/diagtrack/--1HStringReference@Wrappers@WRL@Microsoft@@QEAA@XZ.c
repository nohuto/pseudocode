/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18008CAC8
 * Callers:
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$1 @ 0x1800901E5 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$6 @ 0x180090221 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$9 @ 0x180090A7E (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$10 @ 0x180090A8A (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$11 @ 0x180090A96 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$12 @ 0x180090AA2 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$2 @ 0x180090B20 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--InitializeMsaComInterfaces_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$3 @ 0x180090B2C (_Microsoft--Diagnostics--CMSAUserIdentityProvider--InitializeMsaComInterfaces_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$6 @ 0x180090B50 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--InitializeMsaComInterfaces_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CCreateSifAction::Execute_::_1_::dtor$3 @ 0x1800F76FC (_Microsoft--Diagnostics--CCreateSifAction--Execute_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
