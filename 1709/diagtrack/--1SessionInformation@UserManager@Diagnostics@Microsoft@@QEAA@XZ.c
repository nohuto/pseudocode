/*
 * XREFs of ??1SessionInformation@UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063448
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetSession_::_1_::dtor$0 @ 0x180070CDC (_Microsoft--Diagnostics--UserManager--GetSession_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserManager::SessionInformation::~SessionInformation(
        Microsoft::Diagnostics::UserManager::SessionInformation *this)
{
  std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy((char *)this + 8);
}
