/*
 * XREFs of ??1HStringReference@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18004622C
 * Callers:
 *     _Microsoft::Diagnostics::CreateSifActionDef::Execute_::_1_::dtor$3 @ 0x180015601 (_Microsoft--Diagnostics--CreateSifActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::Execute_::_1_::dtor$5 @ 0x180015619 (_Microsoft--Diagnostics--CreateSifActionDef--Execute_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$2 @ 0x180071685 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$5 @ 0x1800716A9 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$3 @ 0x18007259E (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$14 @ 0x180072616 (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$10 @ 0x180072AAC (_Microsoft--Diagnostics--UserManager--OnUserRemoved_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SettingsManager::CreatePushNotificationChannel_::_1_::dtor$7 @ 0x18007FACB (_Microsoft--Diagnostics--SettingsManager--CreatePushNotificationChannel_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$4 @ 0x180083A03 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersMap_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$5 @ 0x180083A0F (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersMap_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$7 @ 0x180083A27 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersMap_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParametersMap_::_1_::dtor$8 @ 0x180083A33 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParametersMap_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$6 @ 0x18009F0CE (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$3 @ 0x180183140 (_Microsoft--Diagnostics--MsaSafeCustomerIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$1 @ 0x180183D9D (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$8 @ 0x180183DF1 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$9 @ 0x180183DFD (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$2 @ 0x1801841E7 (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$4 @ 0x1801841FF (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$4 @ 0x18018548F (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$6 @ 0x1801854A7 (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$8 @ 0x1801854BF (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::WebAccountUserIdentity_::_1_::dtor$9 @ 0x1801854CB (_Microsoft--Diagnostics--WebAccountUserIdentity--WebAccountUserIdentity_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$4 @ 0x1801861DD (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CreateSifActionDef::Parse_::_1_::dtor$2 @ 0x1801A0FE9 (_Microsoft--Diagnostics--CreateSifActionDef--Parse_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HStringReference::~HStringReference(
        Microsoft::WRL::Wrappers::HStringReference *this)
{
  *((_QWORD *)this + 3) = 0LL;
}
