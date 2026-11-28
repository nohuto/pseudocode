/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180070430
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$9 @ 0x1800716D9 (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$7 @ 0x1800725CE (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SettingsManager::CreatePushNotificationChannel_::_1_::dtor$8 @ 0x18007FAD7 (_Microsoft--Diagnostics--SettingsManager--CreatePushNotificationChannel_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterPushNotificationChannelWithOneSettings_::_1_::dtor$0 @ 0x18008D5D5 (_Microsoft--Diagnostics--SettingsManager--RegisterPushNotificationChannelWithOneSettings_--_1_--.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$2 @ 0x18009F09E (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$3 @ 0x18009F0AA (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::DeviceTicket::GetTicket_::_1_::dtor$17 @ 0x18009F152 (_Microsoft--Diagnostics--DeviceTicket--GetTicket_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$2 @ 0x180183134 (_Microsoft--Diagnostics--MsaSafeCustomerIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::MsaUserTicketUserIdentity::GetIdentifierForAccount_::_1_::dtor$16 @ 0x180183E51 (_Microsoft--Diagnostics--MsaUserTicketUserIdentity--GetIdentifierForAccount_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$1 @ 0x1801841DB (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AadObjectIdUserIdentity::GetIdentifierForAccount_::_1_::dtor$3 @ 0x1801841F3 (_Microsoft--Diagnostics--AadObjectIdUserIdentity--GetIdentifierForAccount_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual_::_1_::dtor$0 @ 0x180185792 (_Microsoft--Diagnostics--WebAccountUserIdentity--AreProvidersEqual_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual_::_1_::dtor$1 @ 0x18018579E (_Microsoft--Diagnostics--WebAccountUserIdentity--AreProvidersEqual_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual_::_1_::dtor$4 @ 0x1801857C2 (_Microsoft--Diagnostics--WebAccountUserIdentity--AreProvidersEqual_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::AreProvidersEqual_::_1_::dtor$5 @ 0x1801857CE (_Microsoft--Diagnostics--WebAccountUserIdentity--AreProvidersEqual_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetAccountId_::_1_::dtor$0 @ 0x1801859E0 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetAccountId_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetFlightingAccount_::_1_::dtor$2 @ 0x1801861C5 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetFlightingAccount_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetIdentity_::_1_::dtor$4 @ 0x18018643F (_Microsoft--Diagnostics--WebAccountUserIdentity--GetIdentity_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::WebAccountUserIdentity::GetSecondaryAccount_::_1_::dtor$0 @ 0x1801865F7 (_Microsoft--Diagnostics--WebAccountUserIdentity--GetSecondaryAccount_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>(
        HSTRING *a1)
{
  HSTRING v1; // rcx
  HRESULT result; // eax

  v1 = *a1;
  if ( v1 )
    return WindowsDeleteString(v1);
  return result;
}
