/*
 * XREFs of ??1SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004B96C
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::GetSession_::_1_::dtor$0 @ 0x180054CBA (_Microsoft--Diagnostics--CUserManager--GetSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession_::_1_::dtor$53 @ 0x180054DAB (_Microsoft--Diagnostics--CUserManager--GetXboxUsersForSession_--_1_--dtor$53.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CUserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::CUserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::_Tidy((char *)this + 8);
}
