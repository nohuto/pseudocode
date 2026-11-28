/*
 * XREFs of ??1HString@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800E9858
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged_::_1_::dtor$11 @ 0x1800EAC6D (_Microsoft--Diagnostics--CUserManager--OnUserAuthStatusChanged_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CUserManager::OnUserRemoved_::_1_::dtor$5 @ 0x1800EB229 (_Microsoft--Diagnostics--CUserManager--OnUserRemoved_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::HString::~HString(HSTRING *this)
{
  WindowsDeleteString(*this);
  *this = 0LL;
}
