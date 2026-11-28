/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180099814
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$11 @ 0x18009AB11 (_Microsoft--Diagnostics--CUserManager--OnUserAuthStatusChanged_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserRemoved_::_1_::dtor$5 @ 0x18009B061 (_Microsoft--Diagnostics--CUserManager--OnUserRemoved_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
