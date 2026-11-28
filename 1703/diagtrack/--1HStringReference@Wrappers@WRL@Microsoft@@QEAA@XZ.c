/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800D7260
 * Callers:
 *     _Microsoft::Diagnostics::CCreateSifActionDef::Execute_::_1_::dtor$3 @ 0x180085861 (_Microsoft--Diagnostics--CCreateSifActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CCreateSifActionDef::Execute_::_1_::dtor$5 @ 0x180085879 (_Microsoft--Diagnostics--CCreateSifActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CDeviceTicket::GetTicket_::_1_::dtor$6 @ 0x18008B5DC (_Microsoft--Diagnostics--CDeviceTicket--GetTicket_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CreatePushNotificationChannel_::_1_::dtor$7 @ 0x18008DF1B (_Microsoft--Diagnostics--CSettingsManager--CreatePushNotificationChannel_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetAadId_::_1_::dtor$3 @ 0x18008FAAA (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetAadId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetAadId_::_1_::dtor$5 @ 0x18008FAC2 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetAadId_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$9 @ 0x18008FB64 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$10 @ 0x18008FB70 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$11 @ 0x18008FB7C (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$12 @ 0x18008FB88 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::GetCid_::_1_::dtor$2 @ 0x18008FC45 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--GetCid_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$2 @ 0x18008FF87 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--InitializeMsaComInterfaces_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::InitializeMsaComInterfaces_::_1_::dtor$3 @ 0x18008FF93 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--InitializeMsaComInterfaces_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$14 @ 0x18009007D (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper__ea_18009007D.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::PopulateIdentityEntryImplHelper_::_1_::dtor$15 @ 0x180090089 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--PopulateIdentityEntryImplHelper__ea_180090089.c)
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$3 @ 0x180090635 (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CUserManager::GetXuidForUserContext_::_1_::dtor$6 @ 0x180090659 (_Microsoft--Diagnostics--CUserManager--GetXuidForUserContext_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$4 @ 0x1800EAC19 (_Microsoft--Diagnostics--CUserManager--OnUserAuthStatusChanged_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$15 @ 0x1800EAC91 (_Microsoft--Diagnostics--CUserManager--OnUserAuthStatusChanged_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserRemoved_::_1_::dtor$11 @ 0x1800EB265 (_Microsoft--Diagnostics--CUserManager--OnUserRemoved_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CCreateSifActionDef::Parse_::_1_::dtor$2 @ 0x180190079 (_Microsoft--Diagnostics--CCreateSifActionDef--Parse_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
