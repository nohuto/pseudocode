/*
 * XREFs of ??1?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QEAA@XZ @ 0x18044C248
 * Callers:
 *     _SttExperienceManager::RegisterMessageReceivedListener_::_1_::dtor$1 @ 0x18044E2B9 (_SttExperienceManager--RegisterMessageReceivedListener_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<StoredMessage>::~vector<StoredMessage>(std::vector<StoredMessage> *this)
{
  std::vector<StoredMessage>::_Tidy(this);
}
