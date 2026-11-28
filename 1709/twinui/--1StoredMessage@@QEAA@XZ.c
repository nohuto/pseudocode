/*
 * XREFs of ??1StoredMessage@@QEAA@XZ @ 0x18040FFD4
 * Callers:
 *     _std::_Uninit_move_StoredMessage_____ptr64_StoredMessage_____ptr64_std::allocator_StoredMessage__StoredMessage__::_1_::catch$0 @ 0x18040FE4B (_std--_Uninit_move_StoredMessage_____ptr64_StoredMessage_____ptr64_std--allocator_StoredMessage_.c)
 *     ?AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x1804103F0 (-AddMessage@SttExperienceManager@@UEAAJPEAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows.c)
 *     _SttExperienceManager::AddMessage_::_1_::dtor$25 @ 0x180411103 (_SttExperienceManager--AddMessage_--_1_--dtor$25.c)
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x180412C40 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 *     ?_Tidy@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ @ 0x180412EF8 (-_Tidy@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall StoredMessage::~StoredMessage(StoredMessage *this)
{
  WindowsDeleteString(this->m_message.hstr_);
  this->m_message.hstr_ = 0LL;
  WindowsDeleteString(this->m_sender.hstr_);
  this->m_sender.hstr_ = 0LL;
  WindowsDeleteString(this->m_appDisplayName.hstr_);
  this->m_appDisplayName.hstr_ = 0LL;
  WindowsDeleteString(this->m_appId.hstr_);
  this->m_appId.hstr_ = 0LL;
}
