/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18007051C
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::OnUserAuthStatusChanged_::_1_::dtor$10 @ 0x1800725F2 (_Microsoft--Diagnostics--UserManager--OnUserAuthStatusChanged_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UserManager::OnUserRemoved_::_1_::dtor$4 @ 0x180072A70 (_Microsoft--Diagnostics--UserManager--OnUserRemoved_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::GetQueryParameters_::_1_::dtor$2 @ 0x180082CB1 (_Microsoft--Diagnostics--SettingsDownloader--GetQueryParameters_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
