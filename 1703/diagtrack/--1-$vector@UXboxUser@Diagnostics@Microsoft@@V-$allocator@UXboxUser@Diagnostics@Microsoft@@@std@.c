/*
 * XREFs of ??1?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800CA7D4
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x1800906CC (_Microsoft--Diagnostics--CUserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$10 @ 0x1800907D7 (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$10.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<Microsoft::Diagnostics::XboxUser>::~vector<Microsoft::Diagnostics::XboxUser>(__int64 a1)
{
  std::vector<Microsoft::Diagnostics::XboxUser>::_Tidy(a1);
}
