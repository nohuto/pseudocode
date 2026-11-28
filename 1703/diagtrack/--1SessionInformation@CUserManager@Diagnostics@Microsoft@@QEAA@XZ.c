/*
 * XREFs of ??1SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA974
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::GetSession_::_1_::dtor$0 @ 0x180090605 (_Microsoft--Diagnostics--CUserManager--GetSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession_::_1_::dtor$55 @ 0x1800906E4 (_Microsoft--Diagnostics--CUserManager--GetXboxUsersForSession_--_1_--dtor$55.c)
 *     _Microsoft::Diagnostics::CUserManager::GetUserSidForSession_::_1_::dtor$6 @ 0x1800906FC (_Microsoft--Diagnostics--CUserManager--GetUserSidForSession_--_1_--dtor$6.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::CUserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy((__int64)this + 8);
}
