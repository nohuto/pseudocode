/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180052C14
 * Callers:
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$6 @ 0x1800542D3 (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetCid_::_1_::dtor$2 @ 0x1800543A2 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetCid_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$9 @ 0x18005443B (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$10 @ 0x180054447 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$11 @ 0x180054453 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$12 @ 0x18005445F (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$2 @ 0x18005476B (_Microsoft--Diagnostics--CMSAUserIdentityProvider--InitializeMsaComInterfaces_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$3 @ 0x180054777 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--InitializeMsaComInterfaces_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$3 @ 0x180054CF0 (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$6 @ 0x180054D14 (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$4 @ 0x18009AABD (_Microsoft--Diagnostics--CUserManager--OnUserAuthStatusChanged_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$15 @ 0x18009AB35 (_Microsoft--Diagnostics--CUserManager--OnUserAuthStatusChanged_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserRemoved_::_1_::dtor$11 @ 0x18009B09D (_Microsoft--Diagnostics--CUserManager--OnUserRemoved_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel_::_1_::dtor$7 @ 0x1800A0C67 (_Microsoft--Diagnostics--CSettingsManager--CreatePushNotificationChannel_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CCreateSifAction::Execute_::_1_::dtor$3 @ 0x18013575D (_Microsoft--Diagnostics--CCreateSifAction--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CCreateSifAction::Execute_::_1_::dtor$4 @ 0x180135769 (_Microsoft--Diagnostics--CCreateSifAction--Execute_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CCreateSifAction::Parse_::_1_::dtor$2 @ 0x180135BAD (_Microsoft--Diagnostics--CCreateSifAction--Parse_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
