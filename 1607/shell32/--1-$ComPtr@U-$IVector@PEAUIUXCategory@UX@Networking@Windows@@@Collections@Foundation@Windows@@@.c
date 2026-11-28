/*
 * XREFs of ??1?$ComPtr@U?$IVector@PEAUIUXCategory@UX@Networking@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18025B970
 * Callers:
 *     ?LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ @ 0x180122390 (-LayoutInitialized@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJXZ.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::EnvironmentChanged_::_1_::dtor$3 @ 0x1801C36C4 (_SystemSettings--Environment--SettingsEnvironmentImpl--EnvironmentChanged_--_1_--dtor$3.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::dtor$0 @ 0x1801C3AD7 (_SystemSettings--Environment--NetworkUXManagerClient--GetAdapterCounts_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::GetAdapterCounts_::_1_::dtor$2 @ 0x1801C3AEF (_SystemSettings--Environment--NetworkUXManagerClient--GetAdapterCounts_--_1_--dtor$2.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::Start_::_1_::dtor$0 @ 0x1801C3B96 (_SystemSettings--Environment--NetworkUXManagerClient--Start_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::ShouldShowBackupPage_::_1_::dtor$0 @ 0x1801C3DB7 (_SystemSettings--Environment--ShouldShowBackupPage_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::ShouldShowBackupPage_::_1_::dtor$1 @ 0x1801C3DC3 (_SystemSettings--Environment--ShouldShowBackupPage_--_1_--dtor$1.c)
 *     _SystemSettings::Environment::IsDomainMember_::_1_::dtor$0 @ 0x1801C3DF3 (_SystemSettings--Environment--IsDomainMember_--_1_--dtor$0.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18030CC44 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z @ 0x180405C18 (-_ReapplyUserAssociationsXml@@YAJPEAUIStream@@_N@Z.c)
 *     ?ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z @ 0x1804CCC74 (-ExitUserOOBE@@YAJW4UserOOBEExitReason@@@Z.c)
 *     _SystemSettings::Environment::IsAutoBrightnessAvailable_::_1_::dtor$0 @ 0x1805347E3 (_SystemSettings--Environment--IsAutoBrightnessAvailable_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::IsAutoBrightnessAvailable_::_1_::dtor$1 @ 0x1805347EF (_SystemSettings--Environment--IsAutoBrightnessAvailable_--_1_--dtor$1.c)
 *     _SystemSettings::Environment::IsExtensibilitySettingAvailable_::_1_::dtor$0 @ 0x1805441F7 (_SystemSettings--Environment--IsExtensibilitySettingAvailable_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::IsExtensibilitySettingAvailable_::_1_::dtor$2 @ 0x18054420F (_SystemSettings--Environment--IsExtensibilitySettingAvailable_--_1_--dtor$2.c)
 *     _SystemSettings::Environment::IsSecureAssessmentAppRegistered_::_1_::dtor$0 @ 0x180549BCA (_SystemSettings--Environment--IsSecureAssessmentAppRegistered_--_1_--dtor$0.c)
 *     __lambda_68af27dd0797d5432c08c655ef714fe4_::operator()_::_1_::dtor$0 @ 0x18054ADF0 (__lambda_68af27dd0797d5432c08c655ef714fe4_--operator()_--_1_--dtor$0.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::OnInterfaceArrival_::_1_::dtor$1 @ 0x18054BC8E (_SystemSettings--Environment--NetworkUXManagerClient--OnInterfaceArrival_--_1_--dtor$1.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x18054F560 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 *     ?SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x18057DE8C (-SendNotificationTask@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICAT.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>::~ComPtr<Windows::Foundation::Collections::IVector<Windows::Networking::UX::IUXCategory *>>(
        __int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
